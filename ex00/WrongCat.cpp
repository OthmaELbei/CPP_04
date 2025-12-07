/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 14:26:32 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 14:53:39 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::~WrongCat()
{
  std::cout << "Cat Destructor called " << std ::endl;
}
WrongCat::WrongCat()
{
  std::cout << "WrongCat defaulte constructor calle " << std ::endl;
  type = "WrongCat";
}
void WrongCat::makeSound() const
{
  std::cout << "WrongCat Meow???\n";
}
WrongCat::WrongCat(const WrongCat &op) : WrongAnimal(op)
{
  *this = op;
  std::cout << "WrongCat copy constructor calle  " << std ::endl;
}
WrongCat &WrongCat::operator=(const WrongCat &op)
{
  std::cout << "WrongCat Copy assignment operator called" << std ::endl;
  if (this != &op)
  {
    this->type = op.type;
  }
  return *this;
}