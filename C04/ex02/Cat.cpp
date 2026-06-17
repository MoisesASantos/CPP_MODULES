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

Cat::Cat() : type("Cat"), CatBrain(new Brain()) {
    std::cout << "Cat Default Constructor Called" << std::endl;
}

Cat::Cat(const Cat& original)
{
    std::cout << "Cat Copy Constructor Called" << std::endl;
    type = original.type;
    CatBrain = new Brain(*original.CatBrain);
}

Cat&    Cat::operator=(const Cat& original)
{
    std::cout << "Cat Assigment Operator Called" << std::endl;
    if (this != &original)
    {
        delete this->CatBrain;
        type = original.type;
        CatBrain = new Brain(*original.CatBrain);
    }
    return *this;
}

Cat::~Cat() 
{
    std::cout << "Cat Destructor Called" << std::endl;
    delete CatBrain;
}

void Cat::makeSound() const
{
    std::cout << "Miau Miau Miau" << std::endl;
}