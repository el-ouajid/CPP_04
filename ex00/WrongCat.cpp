/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 22:56:23 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/25 23:00:58 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat()
{
    type = "WrongCat";
    std::cout << "WrongCat constructor is called" << std::endl;
}

WrongCat::WrongCat(WrongCat const& cpy) : WrongAnimal(cpy)
{
    std::cout << "WrongCat copy constructor is called" << std::endl;   
}

WrongCat& WrongCat::operator=(WrongCat const& cpy)
{
    if (this != &cpy)
        WrongAnimal::operator=(cpy);
    std::cout << "WrongCat copy assignment operator is called" << std::endl;
    return (*this);
}

WrongCat::~WrongCat()
{
    std::cout << "WrongCat destructor is called" << std::endl;
}

void WrongCat::makeSound() const
{
    std::cout << "Wrong sound" << std::endl;
}
