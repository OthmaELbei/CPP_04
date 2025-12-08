/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 15:52:07 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/08 16:05:20 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP

#include <iostream>
#include <memory>
#include "AMateria.hpp"
// #include "ICharacter.hpp"
// #include "Ice.hpp"
// #include "Cure.hpp"
// #include "Character.hpp"
#include "IMateriaSource.hpp"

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

#endif