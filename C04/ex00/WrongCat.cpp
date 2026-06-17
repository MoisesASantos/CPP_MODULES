/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 14:08:44 by mosantos          #+#    #+#             */
/*   Updated: 2026/05/01 14:08:47 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : type("WrongCat") {
    std::cout << "WrongCat Default Constructor Called" << std::endl;
}

WrongCat::WrongCat(const WrongCat& original)
{
    std::cout << "WrongCat Copy Constructor Called" << std::endl;
    type = original.type; 
}

WrongCat& WrongCat::operator=(const WrongCat& original)
{
    std::cout << "WrongCat Assigment Operator Called" << std::endl;
    if (this != &original)
    {
        type = original.type;
    }
    return *this;
}

WrongCat::~WrongCat() 
{
    std::cout << "WrongCat Destructor Called" << std::endl;
}

void WrongCat::makeSound() const
{
    std::cout << "Miau Miau Miau" << std::endl;
}
