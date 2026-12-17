/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 22:01:06 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/28 16:16:08 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Cat : public Animal
{
    private :
        Brain* brain;
    public :
        Cat();
        Cat(Cat const& cpy);
        Cat& operator=(Cat const& cpy);
        ~Cat();
        void makeSound() const;
        Brain* getBrain() const;
};

#endif