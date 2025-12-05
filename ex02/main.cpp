/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 12:08:24 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/04 12:39:07 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <memory>

class Brain
{
private:
    std::string ideas[100];

public:
    Brain();
    ~Brain();
    Brain(const Brain &op);
    Brain &operator=(const Brain &op);
    void setIdea(int index, const std::string &idea);
    std::string getIdea(int index) const;
};
Brain::Brain()
{
    std::cout << "Brain defaulte constructor calle " << std ::endl;
}
Brain::~Brain()
{
    std::cout << "Brain Destructor called " << std ::endl;
}

Brain::Brain(const Brain &op)
{
    *this = op;
    std::cout << "Brain copy constructor calle  " << std ::endl;
}
Brain &Brain::operator=(const Brain &op)
{
    std::cout << "Brain Copy assignment operator called" << std ::endl;
    if (this != &op)
    {
        for (int i = 0; i < 100; ++i)
            this->ideas[i] = op.ideas[i];
    }
    return *this;
}
void Brain::setIdea(int index, const std::string &idea)
{
    if (index >= 0 && index < 100)
    {
        ideas[index] = idea;
    }
}
std::string Brain::getIdea(int index) const
{
  if (index >= 0 && index < 100)
       return ideas[index];
 return   "";
}
class AAnimal
{
protected:
    std::string type;

public:
    AAnimal();
    virtual ~AAnimal();
   AAnimal(const AAnimal &op);
    AAnimal &operator=(const AAnimal &op);
    std::string getType() const;
    virtual void makeSound() const = 0;
};
AAnimal::~AAnimal()
{
    std::cout << "Animal Destructor called " << std ::endl;
}
AAnimal::AAnimal() : type("Animal")
{
    std::cout << "Animal defaulte constructor calle " << std ::endl;
}
std::string AAnimal::getType() const
{
    std::cout << "This getType Animal " << std ::endl;
    return type;
}

AAnimal::AAnimal(const AAnimal &op)
{
    *this = op;
    std::cout << "Animal copy constructor calle  " << std ::endl;
}
AAnimal &AAnimal::operator=(const AAnimal &op)
{
    std::cout << "Animal  Copy assignment operator called" << std ::endl;
    if (this != &op)
    {
        this->type = op.type;
    }
    return *this;
}
class Dog : public AAnimal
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
Dog::~Dog()
{
    std::cout << " Dog Destructor called " << std ::endl;
    delete brain;
}
Dog::Dog():AAnimal()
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
    type=op.type;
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
class Cat : public AAnimal{
private:
    Brain *brain;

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

Cat::Cat(const Cat &op) :AAnimal(op)
{
    brain = new Brain(*op.brain);
    type=op.type;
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
int main()
{
    const AAnimal *j = new Dog();
    const AAnimal *i = new Cat();
    delete j; // should not create a leak
    delete i;
    return 0;
}