/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 15:24:34 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 15:26:11 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"

AAnimal::~AAnimal()
{
    std::cout << "Animal Destructor called " << std ::endl;
}
AAnimal::AAnimal() : type("Animal")
{
    std::cout << "Animal defaulte constructor calle " << std ::endl;
}
std::string AAnimal::getType() const
{
    std::cout << "This getType Animal " << std ::endl;
    return type;
}

AAnimal::AAnimal(const AAnimal &op)
{
    *this = op;
    std::cout << "Animal copy constructor calle  " << std ::endl;
}
AAnimal &AAnimal::operator=(const AAnimal &op)
{
    std::cout << "Animal  Copy assignment operator called" << std ::endl;
    if (this != &op)
    {
        this->type = op.type;
    }
    return *this;
}