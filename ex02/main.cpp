/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 22:33:36 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/28 16:33:04 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    // const Animal* meta[10];
    // for (int i = 0; i < 10; i++)
    // {
    //     if (i < 5)
    //         meta[i] = new Dog;
    //     else
    //         meta[i] = new Cat;
    // }
    // for (int j = 0; j < 10; j++)
    //     delete meta[j];
    
    // Cat origin;
    // origin.getBrain()->setIdea("chase mouse", 0);
    
    // Cat copy(origin);
    // copy.getBrain()->setIdea("chase nothing", 0);

    // std::cout << "Original : " << origin.getBrain()->getIdea(0) << std::endl;
    // std::cout << "Copy : " << copy.getBrain()->getIdea(0) << std::endl;
    
    // const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound();
    j->makeSound();
    // meta->makeSound();
    delete j;
    delete i;
    return 0;
}