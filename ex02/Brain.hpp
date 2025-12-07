/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oelbied <oelbied@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 15:22:51 by oelbied           #+#    #+#             */
/*   Updated: 2025/12/07 15:26:17 by oelbied          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
#define BRAIN_HPP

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

#endif