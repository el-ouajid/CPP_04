/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 21:56:13 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/28 02:43:10 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>

class Animal
{
    protected : 
        std::string type;
    public : 
        Animal();
        Animal(Animal const& cpy);
        Animal& operator=(Animal const& cpy);
        virtual ~Animal();
        virtual void makeSound() const = 0;
        std::string getType() const;
};

#endif