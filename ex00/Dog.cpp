/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 14:14:42 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 14:16:58 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::~Dog()
{
    std::cout << " Dog Destructor called " << std ::endl;
}
Dog::Dog()
{
    type = "Dog";
    std::cout << "Dog defaulte constructor calle " << std ::endl;
}
void Dog::makeSound() const
{
    std::cout << "Dog Woof! Woof! " << std::endl;
}
Dog::Dog(const Dog &op) : Animal(op)
{
    *this = op;
    std::cout << "Dog copy constructor calle  " << std ::endl;
}
Dog &Dog::operator=(const Dog &op)
{
    std::cout << "Dog Copy assignment operator called" << std ::endl;
    if (this != &op)
    {
        this->type = op.type;
    }
    return *this;
}