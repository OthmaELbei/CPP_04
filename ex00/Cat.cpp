/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 14:18:03 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 14:19:48 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::~Cat()
{
    std::cout << "Cat Destructor called " << std ::endl;
}
Cat::Cat()
{
    std::cout << "Cat defaulte constructor calle " << std ::endl;
    type = "cat";
}
void Cat::makeSound() const
{
    std::cout << "Cat Meoww! Meoww! Meowww!" << std::endl;
}

Cat::Cat(const Cat &op) : Animal(op)
{
    *this = op;
    std::cout << "Cat copy constructor calle  " << std ::endl;
}
Cat &Cat::operator=(const Cat &op)
{
    std::cout << "Cat Copy assignment operator called" << std ::endl;
    if (this != &op)
    {
        this->type = op.type;
    }
    return *this;
}