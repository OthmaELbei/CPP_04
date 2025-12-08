/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 14:54:22 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/08 14:57:23 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"

class ICharacter;

void AMateria::use(ICharacter &target)
{
    (void)target;
}
AMateria::AMateria(std::string const &type) : type(type)
{
}
AMateria::~AMateria() {}
std::string const &AMateria::getType() const
{
    return type;
}