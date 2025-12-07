/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 14:23:21 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 14:25:22 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::~WrongAnimal()
{
    std::cout << "WrongAnimal Destructor called " << std ::endl;
}
WrongAnimal::WrongAnimal() : type("WrongAnimal")
{
    std::cout << "WrongAnimal defaulte constructor calle " << std ::endl;
}
std::string WrongAnimal::getType() const
{
    std::cout << "This getType WrongAnimal " << std ::endl;
    return type;
}
void WrongAnimal::makeSound() const
{
    std::cout << " Animal makes a generic sound.." << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &op)
{
    *this = op;
    std::cout << "WrongAnimal copy constructor calle  " << std ::endl;
}
WrongAnimal &WrongAnimal::operator=(const WrongAnimal &op)
{
    std::cout << "WrongAnimal Copy assignment operator called" << std ::endl;
    if (this != &op)
    {
        this->type = op.type;
    }
    return *this;
}