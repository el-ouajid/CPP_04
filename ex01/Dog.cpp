/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 22:22:33 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/28 16:43:10 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
    type = "Dog";
    brain = new Brain();
    std::cout << "Dog constructor is called" << std::endl;
}

Dog::Dog(const Dog& cpy) : Animal(cpy)
{
    brain = new Brain(*cpy.brain);
    std::cout << "Dog copy constructor is called" << std::endl;   
}

Dog& Dog::operator=(Dog const& cpy)
{
    if (this != &cpy)
    {
        delete brain;
        brain = cpy.brain;
        Animal::operator=(cpy);
    }
    std::cout << "Dog copy assignment operator is called" << std::endl;
    return (*this);
}

Dog::~Dog()
{
    delete brain;
    std::cout << "Dog destructor is called" << std::endl;
}

void Dog::makeSound() const
{
    std::cout << "Woof Woof" << std::endl;
}

Brain* Dog::getBrain() const
{
    return (brain);
}
