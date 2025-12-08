/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 15:28:41 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/08 15:46:55 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"

Character::Character(std::string const &name) : name(name)
{
    for (size_t i = 0; i < 4; i++)
    {
        Inventory[i] = NULL;
    }
}
Character::Character() : name("default")
{
    for (size_t i = 0; i < 4; i++)
        Inventory[i] = NULL;
}
Character::~Character()
{
    for (int i = 0; i < 4; i++)
        delete Inventory[i];
}
std::string const &Character::getName() const
{
    return name;
}
Character::Character(const Character &op) : name(op.name)
{
    for (int i = 0; i < 4; i++)
    {
        if (op.Inventory[i])
        {
            Inventory[i] = op.Inventory[i]->clone();
        }
        else
        {
            Inventory[i] = NULL;
        }
    }
}
Character &Character::operator=(const Character &op)
{
    if (this != &op)
    {
        name = op.name;
        for (int i = 0; i < 4; i++)
        {
            delete Inventory[i];
            Inventory[i] = NULL;
        }
        for (int i = 0; i < 4; i++)
        {
            if (op.Inventory[i])
                Inventory[i] = op.Inventory[i]->clone();
        }
    }
    return *this;
}

void Character::unequip(int idx)
{
    if (idx >= 0 && idx < 4)
        Inventory[idx] = NULL;
}
void Character::use(int idx, ICharacter &target)
{
    if (idx >= 0 && idx < 4 && Inventory[idx])
        Inventory[idx]->use(target);
}

void Character::equip(AMateria *m)
{
    if (!m)
        return;

    for (int i = 0; i < 4; i++)
    {
        if (!Inventory[i])
        {
            Inventory[i] = m;
            return;
        }
    }
}