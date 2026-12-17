/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 22:31:49 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/25 22:48:25 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
{
    type = "Animal";
    std::cout << "Animal constructor is called" << std::endl;
}

Animal::Animal(Animal const& cpy)
{
    type = cpy.type;
    std::cout << "Animal copy constructor is called" << std::endl;   
}

Animal& Animal::operator=(Animal const& cpy)
{
    if (this != &cpy)
        this->type = cpy.type;
    std::cout << "Animal copy assignment operator is called" << std::endl;
    return (*this);
}

Animal::~Animal()
{
    std::cout << "Animal destructor is called" << std::endl;
}

void Animal::makeSound() const
{
    std::cout << "Default sound" << std::endl;
}

std::string Animal::getType() const
{
    return (type);
}