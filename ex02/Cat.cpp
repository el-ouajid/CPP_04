/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 22:22:48 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/28 16:32:38 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
    type = "Cat";
    brain = new Brain();
    std::cout << "Cat constructor is called" << std::endl;
}

Cat::Cat(Cat const& cpy) : Animal(cpy)
{
    brain = new Brain(*cpy.brain);
    std::cout << "Cat copy constructor is called" << std::endl;   
}

Cat& Cat::operator=(Cat const& cpy)
{
    if (this != &cpy)
    {
        Animal::operator=(cpy);
        delete brain;
        brain = cpy.brain;
    };  
    std::cout << "Cat copy assignment operator is called" << std::endl;
    return (*this);
}

Cat::~Cat()
{
    delete brain;
    std::cout << "Cat destructor is called" << std::endl;
}

void Cat::makeSound() const
{
    std::cout << "Meow Meow" << std::endl;
}

Brain* Cat::getBrain() const
{
    return (brain);
}


