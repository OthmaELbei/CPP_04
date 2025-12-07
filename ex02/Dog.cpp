/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 15:30:57 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 15:31:03 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::~Dog()
{
    std::cout << " Dog Destructor called " << std ::endl;
    delete brain;
}
Dog::Dog() : AAnimal()
{
    brain = new Brain();
    type = "Dog";
    std::cout << "Dog defaulte constructor calle " << std ::endl;
}
void Dog::makeSound() const
{
    std::cout << "Dog Woof! Woof! " << std::endl;
}
Dog::Dog(const Dog &op) : AAnimal(op)
{
    // *this = op;
    brain = new Brain(*op.brain);
    type = op.type;
    std::cout << "Dog copy constructor calle  " << std ::endl;
}
Dog &Dog::operator=(const Dog &op)
{
    std::cout << "Dog Copy assignment operator called" << std ::endl;
    if (this != &op)
    {
        this->type = op.type;
        delete this->brain;
        this->brain = new Brain(*op.brain);
    }
    return *this;
}
