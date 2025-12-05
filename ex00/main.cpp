/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:00:30 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/01 10:25:23 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
Animal::~Animal()
{
  std::cout << "Animal Destructor called " << std ::endl;
}
Animal::Animal() : type("Animal")
{
  std::cout << "Animal defaulte constructor calle " << std ::endl;
}
std::string Animal::getType() const
{
  std::cout << "This getType Animal " << std ::endl;
  return type;
}
void Animal::makeSound() const
{
  std::cout << " Animal makes a generic sound.." << std::endl;
}
Animal::Animal(const Animal &op)
{
  *this = op;
  std::cout << "Animal copy constructor calle  " << std ::endl;
}
Animal &Animal::operator=(const Animal &op)
{
  std::cout << "Animal  Copy assignment operator called" << std ::endl;
  if (this != &op)
  {
    this->type = op.type;
  }
  return *this;
}
class Dog : public Animal
{
public:
  Dog();
  ~Dog();
  Dog(const Dog &op);
  Dog &operator=(const Dog &op);
  void makeSound() const;
};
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
class Cat : public Animal
{
public:
  Cat();
  ~Cat();
  Cat(const Cat &op);
  Cat &operator=(const Cat &op);
  void makeSound() const;
};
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
class WrongAnimal
{
protected:
  std::string type;

public:
  WrongAnimal();
  ~WrongAnimal();
  WrongAnimal(const WrongAnimal &op);
  WrongAnimal &operator=(const WrongAnimal &op);
  std::string getType() const;
  void makeSound() const;
};
WrongAnimal::~WrongAnimal()
{
  std::cout << "WrongAnimal Destructor called " << std ::endl;
}
WrongAnimal::WrongAnimal() : type("WrongAnimal")
{
  std::cout << "WrongAnimal defaulte constructor calle " << std ::endl;
}
std::string WrongAnimal::getType() const
{
  std::cout << "This getType WrongAnimal " << std ::endl;
  return type;
}
void WrongAnimal::makeSound() const
{
  std::cout << " Animal makes a generic sound.." << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &op)
{
  *this = op;
  std::cout << "WrongAnimal copy constructor calle  " << std ::endl;
}
WrongAnimal &WrongAnimal::operator=(const WrongAnimal &op)
{
  std::cout << "WrongAnimal Copy assignment operator called" << std ::endl;
  if (this != &op)
  {
    this->type = op.type;
  }
  return *this;
}
class WrongCat : public WrongAnimal
{
public:
  WrongCat();
  ~WrongCat();
  WrongCat(const WrongCat &op);
  WrongCat &operator=(const WrongCat &op);
  void makeSound() const;
};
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
WrongCat::WrongCat(const WrongCat &op)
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
int main()
{
  const Animal *meta = new Animal();
  const Animal *j = new Dog();
  const Animal *i = new Cat();
  std::cout << j->getType() << " " << std::endl;
  std::cout << i->getType() << " " << std::endl;
  i->makeSound();
  j->makeSound();
  meta->makeSound();

  delete meta;
  delete i;
  delete j;
  const WrongAnimal *c = new WrongAnimal();
  const WrongAnimal *d = new WrongCat();
  std::cout << c->getType() << std::endl;
  std::cout << d->getType() << std::endl;
  c->makeSound();
  d->makeSound();
  delete c;
  delete d;

  return 0;
}