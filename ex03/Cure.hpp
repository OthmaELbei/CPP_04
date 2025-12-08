/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 15:11:45 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/08 15:17:48 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CURE_HPP
#define CURE_HPP

#include <iostream>
#include  "AMateria.hpp"
#include "ICharacter.hpp"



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

#endif