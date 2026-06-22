/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 12:47:37 by mosantos          #+#    #+#             */
/*   Updated: 2026/05/01 12:47:40 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : type("Cat") {
    std::cout << "Cat Default Constructor Called" << std::endl;
}

Cat::Cat(const Cat& original)
{
    std::cout << "Cat Copy Constructor Called" << std::endl;
    type = original.type; 
}

Cat&    Cat::operator=(const Cat& original)
{
    std::cout << "Cat Assigment Operator Called" << std::endl;
    if (this != &original)
    {
        type = original.type;
    }
    return *this;
}

Cat::~Cat() 
{
    std::cout << "Cat Destructor Called" << std::endl;
}

void    Cat::makeSound() const
{
    std::cout << "Miau Miau Miau" << std::endl;
}
