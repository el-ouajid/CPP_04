/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 22:54:24 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/27 15:24:41 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <iostream>

class WrongAnimal
{
    protected : 
        std::string type;
    public : 
        WrongAnimal();
        WrongAnimal(WrongAnimal const& cpy);
        WrongAnimal& operator=(WrongAnimal const& cpy);
        ~WrongAnimal();
        void makeSound() const;
        std::string getType() const;
};

#endif