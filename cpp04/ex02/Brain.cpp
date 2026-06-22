/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 14:39:24 by mosantos          #+#    #+#             */
/*   Updated: 2026/05/01 14:39:27 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain() {
    std::cout << "Brain Default Constructor Called" << std::endl;
}

Brain::Brain(const Brain& original)
{
    std::cout << "Brain Copy Constructor Called" << std::endl;
    for (int i = 0; i < 100; i++)
        this->ideas[i] = original.ideas[i];
}

Brain& Brain::operator=(const Brain& original)
{
    std::cout << "Brain Assigment Operator Called" << std::endl;
    if (this != &original)
    {
        for (int i = 0; i < 100; i++)
        this->ideas[i] = original.ideas[i];       
    }
    return *this;
}

Brain::~Brain() 
{
    std::cout << "Brain Destructor Called" << std::endl;
}
