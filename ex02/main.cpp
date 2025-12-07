/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 12:08:24 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 15:31:35 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"
#include "AAnimal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"


int main()
{
    const AAnimal *j = new Dog();
    const AAnimal *i = new Cat();
    delete j; 
    delete i;
    return 0;
}