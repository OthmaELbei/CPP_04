/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 14:54:27 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/08 15:02:09 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AMATERIA_HPP
#define AMATERIA_HPP


#include <iostream>

class ICharacter;
class AMateria
{
protected:
    std::string type;

public:
    AMateria(std::string const &type);
    virtual ~AMateria();
    std::string const &getType() const; 
    virtual AMateria *clone() const = 0;
    virtual void use(ICharacter &target);
};
#endif