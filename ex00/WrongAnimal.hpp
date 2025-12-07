/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 14:23:31 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 14:25:25 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONGANIMAL_CPP
#define WRONGANIMAL_CPP

#include <iostream>
#include <memory>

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

#endif