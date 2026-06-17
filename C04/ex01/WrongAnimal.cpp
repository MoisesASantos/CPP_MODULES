/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 14:08:28 by mosantos          #+#    #+#             */
/*   Updated: 2026/05/01 14:08:30 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : type("WrongAnimal") {
    std::cout << "WrongAnimal Default Constructor Called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& original)
{
    std::cout << "WrongAnimal Copy Constructor Called" << std::endl;
    type = original.type; 
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& original)
{
    std::cout << "WrongAnimal Assigment Operator Called" << std::endl;
    if (this != &original)
    {
        type = original.type;
    }
    return *this;
}

WrongAnimal::~WrongAnimal() 
{
    std::cout << "WrongAnimal Destructor Called" << std::endl;
}

void WrongAnimal::makeSound() const
{
    std::cout << "WrongAnimal default sound" << std::endl;
}

std::string WrongAnimal::getType() const {
    return type;
}