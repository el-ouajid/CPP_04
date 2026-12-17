/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 22:57:37 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/27 15:25:13 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
    type = "WrongAnimal";
    std::cout << "WrongAnimal constructor is called" << std::endl;
}

WrongAnimal::WrongAnimal(WrongAnimal const& cpy)
{
    type = cpy.type;
    std::cout << "WrongAnimal copy constructor is called" << std::endl;   
}

WrongAnimal& WrongAnimal::operator=(WrongAnimal const& cpy)
{
    if (this != &cpy)
        this->type = cpy.type;
    std::cout << "WrongAnimal copy assignment operator is called" << std::endl;
    return (*this);
}

WrongAnimal::~WrongAnimal()
{
    std::cout << "WrongAnimal destructor is called" << std::endl;
}

void WrongAnimal::makeSound() const
{
    std::cout << "Default Wrong sound" << std::endl;
}

std::string WrongAnimal::getType() const
{
    return (type);
}