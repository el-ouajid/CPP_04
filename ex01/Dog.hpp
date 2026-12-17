/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 22:02:12 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/28 16:40:16 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal
{
    private :
        Brain* brain;
    public :
        Dog();
        Dog(Dog const& cpy);
        Dog& operator=(Dog const& cpy);
        ~Dog();
        void makeSound() const;
        Brain* getBrain() const;
};

#endif