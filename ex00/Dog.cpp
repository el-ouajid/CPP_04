/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 22:22:33 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/25 22:50:15 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
    type = "Dog";
    std::cout << "Dog constructor is called" << std::endl;
}

Dog::Dog(Dog const& cpy) : Animal(cpy)
{
    std::cout << "Dog copy constructor is called" << std::endl;   
}

Dog& Dog::operator=(Dog const& cpy)
{
    if (this != &cpy)
        Animal::operator=(cpy);
    std::cout << "Dog copy assignment operator is called" << std::endl;
    return (*this);
}

Dog::~Dog()
{
    std::cout << "Dog destructor is called" << std::endl;
}

void Dog::makeSound() const
{
    std::cout << "Woof Woof" << std::endl;
}
