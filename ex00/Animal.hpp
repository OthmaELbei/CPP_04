/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 14:11:43 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 14:28:42 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>
#include <memory>


class Animal
{
protected:
  std::string type;

public:
  Animal();
  virtual ~Animal();
  Animal(const Animal &op);
  Animal &operator=(const Animal &op);
  std::string getType() const;
  virtual void makeSound() const;
};

#endif