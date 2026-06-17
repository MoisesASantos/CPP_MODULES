/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 12:47:27 by mosantos          #+#    #+#             */
/*   Updated: 2026/05/01 12:47:29 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : type("Animal") {
    std::cout << "Animal Default Constructor Called" << std::endl;
}

Animal::Animal(const Animal& original)
{
    std::cout << "Animal Copy Constructor Called" << std::endl;
    type = original.type; 
}

Animal& Animal::operator=(const Animal& original)
{
    std::cout << "Animal Assigment Operator Called" << std::endl;
    if (this != &original)
    {
        type = original.type;
    }
    return *this;
}

Animal::~Animal() 
{
    std::cout << "Animal Destructor Called" << std::endl;
}

void Animal::makeSound() const
{
    std::cout << "Animal default sound" << std::endl;
}

std::string Animal::getType() const {
    return type;
}