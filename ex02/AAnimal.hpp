/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 15:25:06 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 15:26:13 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AANIMAL_HPP
#define AANIMAL_HPP

#include <iostream>
#include <memory>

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
#endif