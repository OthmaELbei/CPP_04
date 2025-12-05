/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 10:38:52 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/04 14:33:47 by oelbied          ###   ########.fr       */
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
    return "";
}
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
Dog::Dog() : Animal()
{
    brain = new Brain();
    type = "Dog";
    std::cout << "Dog defaulte constructor calle " << std ::endl;
}
void Dog::makeSound() const
{
    std::cout << "Dog Woof! Woof! " << std::endl;
}
Dog::Dog(const Dog &op) : Animal(op)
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

Cat::Cat(const Cat &op) : Animal(op)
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
int main()
{
    const Animal *j = new Dog();
    const Animal *i = new Cat();
    delete j; // should not create a leak
    delete i;
    return 0;
}