/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 10:32:28 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/06 11:47:38 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <memory>
class ICharacter
{
public:
    virtual ~ICharacter() {}
    virtual std::string const &getName() const = 0;
    virtual void equip(AMateria *m) = 0;
    virtual void unequip(int idx) = 0;
    virtual void use(int idx, ICharacter &target) = 0;
};
class Character : public ICharacter
{
private:
    std::string name;
    AMateria *Inventory[4];

public:
    Character();
    Character(std::string const &name);
    Character(const Character &op);
    ~Character();
    std::string const &getName() const;
    void equip(AMateria *m);
    void unequip(int idx);
    void use(int idx, ICharacter &target);
};
Character::Character(std::string const &name) : name(name)
{
    for (size_t i = 0; i < 4; i++)
    {
        Inventory[i] = NULL;
    }
}
Character::~Character()
{
    for (size_t i = 0; i < 4; i++)
        delete Inventory[i];
}
std::string const &Character::getName() const
{
    return name;
}
Character::Character(const Character &op) : name(op.name)
{
    for (int i = 0; i < 4; i++)
    {
        if (op.Inventory[i])
        {
            Inventory[i] = op.Inventory[i]->clone();
        }
        else
        {
            Inventory[i] = nullptr;
        }
    }
}
Character &Character::operator=(const Character &op)
{
    if (this != &op)
    {
        for (int i = 0; i < 4; i++)
        {
            if (op.Inventory[i])
            {
                delete Inventory[i];
                Inventory[i] = op.Inventory[i]->clone();
            }
            else
            {
                Inventory[i] = nullptr;
            }
        }
    }
    return *this;
}

void Character::unequip(int idx)
{
    if (idx >= 0 && idx < 4)
        Inventory[idx] = NULL;
}
void Character::use(int idx, ICharacter &target)
{
    if (idx >= 0 && idx < 4 && Inventory[idx])
        Inventory[idx]->use(target);
}

void Character::equip(AMateria *m)
{
    if (!m)
    {
        return;
    }

    for (int i = 0; i < 4; i++)
    {
        if (!Inventory[i])
        {
            Inventory[i] = m;
            return;
        }
    }
    delete m;
}

class AMateria
{
protected:
    std::string type;

public:
    AMateria(std::string const &type);
    std::string const &getType() const; // Returns the materia type
    virtual AMateria *clone() const = 0;
    virtual void use(ICharacter &target);
};

AMateria::AMateria(std::string const &type) : type(type)
{
}
std::string const &AMateria::getType() const
{
    return type;
}

class Ice : public AMateria
{
public:
    Ice();
    ~Ice();
    Ice(const Ice &op);
    Ice &operator=(const Ice &op);
    virtual AMateria *clone() const;
    virtual void use(ICharacter &target);
};
Ice::Ice() : AMateria("ice") {}
Ice::~Ice() {}
Ice::Ice(const Ice &op) : AMateria(op.type)
{
    (void)op;
}
Ice &Ice::operator=(const Ice &op)
{
    if (this != &op)
        this->type = op.type;
    return *this;
}

AMateria *Ice::clone() const
{
    return new Ice();
}

void Ice::use(ICharacter &target)
{
    std::cout << "* shoots an ice bolt at " << target.getName() << "*" << std::endl;
}

class Cure : public AMateria
{
public:
    Cure();
    ~Cure();
    Cure(const Cure &op);
    Cure &operator=(const Cure &other);
    virtual AMateria *clone() const;
    virtual void use(ICharacter &target);
};
Cure::Cure() : AMateria("cure") {}
Cure::~Cure() {}
Cure::Cure(const Cure &op) : AMateria(op.type)
{
    (void)op;
}
Cure &Cure::operator=(const Cure &op)
{
    if (this != &op)
        this->type = op.type;
    return *this;
}

AMateria *Cure::clone() const
{
    return new Cure();
}

void Cure::use(ICharacter &target)
{
    std::cout << "* heals " << target.getName() << "’s wounds *" << std::endl;
}
class IMateriaSource
{
public:
    virtual ~IMateriaSource() {}
    virtual void learnMateria(AMateria *) = 0;
    virtual AMateria *createMateria(std::string const &type) = 0;
};
class MateriaSource : public IMateriaSource
{
private:
    AMateria *slots[4];

public:
    MateriaSource();
    virtual ~MateriaSource();
    MateriaSource(const MateriaSource &op);
    MateriaSource &operator=(const MateriaSource &op);
    void learnMateria(AMateria *m);
    AMateria *createMateria(std::string const &type);
};
MateriaSource::~MateriaSource()
{
    for (int i = 0; i < 4; i++)
        delete slots[i];
}
MateriaSource::MateriaSource()
{
    for (int i = 0; i < 4; i++)
        slots[i] = NULL;
}
MateriaSource::MateriaSource(const MateriaSource &op)
{
    for (int i = 0; i < 4; i++)
    {
        if (op.slots[i])
        {
            slots[i] = op.slots[i]->clone();
        }
        else
        {
            slots[i] = NULL;
        }
    }
}
MateriaSource &MateriaSource::operator=(const MateriaSource &op)
{
    if (this != &op)
    {
        for (int i = 0; i < 4; i++)
        {
            if (op.slots[i])
            {
                delete slots[i];
                slots[i] = op.slots[i]->clone();
            }
            else
            {
                slots[i] = NULL;
            }
        }
    }
    return *this;
}
void MateriaSource::learnMateria(AMateria *m)
{
    for (int i = 0; i < 4; i++)
    {
        if (!slots[i])
        {
            slots[i] = m;
            return;
        }
        // else
    }
    delete m;
}
AMateria *MateriaSource::createMateria(std::string const &type)
{
    for (int i = 0; i < 4; i++)
    {
        if (slots[i] && slots[i]->getType() == type)
            return slots[i]->clone();
    }
    return NULL;
}
int main()
{
    IMateriaSource *src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());
    ICharacter *me = new Character("me");
    AMateria *tmp;
    tmp = src->createMateria("ice");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);
    ICharacter *bob = new Character("bob");
    me->use(0, *bob);
    me->use(1, *bob);
    delete bob;
    delete me;
    delete src;
    return 0;
}