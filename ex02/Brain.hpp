/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 15:29:09 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/27 17:53:21 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
#define BRAIN_HPP

#include "Animal.hpp"

class Brain
{
    private :
        std::string ideas[100];
    public :
        Brain();
        Brain(const Brain& cpy);
        Brain& operator=(const Brain& cpy);
        ~Brain();
        void setIdea(std::string str ,int i);
        std::string getIdea(int i) const;
};

#endif
