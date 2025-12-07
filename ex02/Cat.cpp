/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 15:29:13 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 15:29:48 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::~Cat()
{
    std::cout << "Cat Destructor called " << std ::endl;
    delete brain;
}
Cat::Cat()
{
    brain = new Brain();
    std::cout << "Cat defaulte constructor calle " << std ::endl;
    type = "cat";
}
void Cat::makeSound() const
{
    std::cout << "Cat Meoww! Meoww! Meowww!" << std::endl;
}

Cat::Cat(const Cat &op) : AAnimal(op)
{
    brain = new Brain(*op.brain);
    type = op.type;
    std::cout << "Cat copy constructor calle  " << std ::endl;
}
Cat &Cat::operator=(const Cat &op)
{
    std::cout << "Cat Copy assignment operator called" << std ::endl;
    if (this != &op)
    {
        this->type = op.type;
        delete this->brain;
        this->brain = new Brain(*op.brain);
    }
    return *this;
}