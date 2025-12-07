/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 15:05:46 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 15:08:07 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_CPP
#define CAT_CPP

#include "Brain.hpp"
#include "Animal.hpp"

class Cat : public Animal
{
private:
    Brain *brain;

public:
    Cat();
    ~Cat();
    Cat(const Cat &op);
    Cat &operator=(const Cat &op);
    void makeSound() const;
};
#endif