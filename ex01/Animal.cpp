/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 14:59:08 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 15:01:36 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::~Animal()
{
    std::cout << "Animal Destructor called " << std ::endl;
}
Animal::Animal() : type("Animal")
{
    std::cout << "Animal defaulte constructor calle " << std ::endl;
}
std::string Animal::getType() const
{
    std::cout << "This getType Animal " << std ::endl;
    return type;
}
void Animal::makeSound() const
{
    std::cout << " Animal makes a generic sound.." << std::endl;
}
Animal::Animal(const Animal &op)
{
    *this = op;
    std::cout << "Animal copy constructor calle  " << std ::endl;
}
Animal &Animal::operator=(const Animal &op)
{
    std::cout << "Animal  Copy assignment operator called" << std ::endl;
    if (this != &op)
    {
        this->type = op.type;
    }
    return *this;
}