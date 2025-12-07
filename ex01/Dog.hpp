/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 15:02:06 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 15:04:27 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_CPP
#define DOG_CPP

#include "Animal.hpp"
#include "Brain.hpp"
class Dog : public Animal
{
private:
    Brain *brain;

public:
    Dog();
    ~Dog();
    Dog(const Dog &op);
    Dog &operator=(const Dog &op);
    void makeSound() const;
};
#endif