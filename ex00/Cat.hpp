/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 14:17:50 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 14:19:03 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_CPP
#define CAT_CPP

#include "Animal.hpp"

class Cat : public Animal
{
public:
  Cat();
  ~Cat();
  Cat(const Cat &op);
  Cat &operator=(const Cat &op);
  void makeSound() const;
};

#endif