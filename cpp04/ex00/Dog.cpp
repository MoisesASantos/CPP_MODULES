/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 12:48:01 by mosantos          #+#    #+#             */
/*   Updated: 2026/05/01 12:48:06 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : type("Dog") {
    std::cout << "Dog Default Constructor Called" << std::endl;
}

Dog::Dog(const Dog& original)
{
    std::cout << "Dog Copy Constructor Called" << std::endl;
    type = original.type; 
}

Dog& Dog::operator=(const Dog& original)
{
    std::cout << "Dog Assigment Operator Called" << std::endl;
    if (this != &original)
    {
        type = original.type;
    }
    return *this;
}

Dog::~Dog() 
{
    std::cout << "Dog Destructor Called" << std::endl;
}

void Dog::makeSound() const
{
    std::cout << "Au Au Au" << std::endl;
}
