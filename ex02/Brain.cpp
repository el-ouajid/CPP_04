/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 15:29:06 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/27 17:53:17 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
    std::cout << "Default brain Constructor is called" << std::endl;
}

Brain::Brain(const Brain& cpy)
{
    std::cout << "Brain copy constructor is called" << std::endl;
    for (int i = 0; i < 100; i++)
        ideas[i] = cpy.ideas[i];
}

Brain& Brain::operator=(const Brain& cpy)
{
    std::cout << "Brain copy assignment operator is called" << std::endl;
    if (this != &cpy)
    {
        for (int i = 0; i < 100; i++)
            ideas[i] = cpy.ideas[i];
    }
    return (*this);
}

Brain::~Brain()
{
    std::cout << "default brain Destructor is called" << std::endl;
}

void    Brain::setIdea(std::string str, int i)
{
    ideas[i] = str;
}

std::string Brain::getIdea(int i) const
{
    return (ideas[i]);
}
