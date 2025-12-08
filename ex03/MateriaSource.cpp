/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 15:51:57 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/08 16:05:38 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"

MateriaSource::~MateriaSource()
{
    for (int i = 0; i < 4; i++)
        delete slots[i];
}
MateriaSource::MateriaSource()
{
    for (int i = 0; i < 4; i++)
        slots[i] = NULL;
}
MateriaSource::MateriaSource(const MateriaSource &op)
{
    for (int i = 0; i < 4; i++)
    {
        if (op.slots[i])
        {
            slots[i] = op.slots[i]->clone();
        }
        else
        {
            slots[i] = NULL;
        }
    }
}
MateriaSource &MateriaSource::operator=(const MateriaSource &op)
{
    if (this != &op)
    {
        for (int i = 0; i < 4; i++)
        {
            delete slots[i];
            if (op.slots[i])
            {
                slots[i] = op.slots[i]->clone();
            }
            else
            {
                slots[i] = NULL;
            }
        }
    }
    return *this;
}
void MateriaSource::learnMateria(AMateria *m)
{
    if (!m)
        return;
    for (int i = 0; i < 4; i++)
    {
        if (!slots[i])
        {
            slots[i] = m;
            return;
        }
        // else
    }
    delete m;
}
AMateria *MateriaSource::createMateria(std::string const &type)
{
    for (int i = 0; i < 4; i++)
    {
        if (slots[i] && slots[i]->getType() == type)
            return slots[i]->clone();
    }
    return NULL;
}