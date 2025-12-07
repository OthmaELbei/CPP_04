/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 14:56:25 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 14:57:54 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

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