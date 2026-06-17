/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 13:47:51 by mosantos          #+#    #+#             */
/*   Updated: 2026/05/01 13:47:56 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"
#include "WrongAnimal.hpp"

void    printType(const WrongAnimal* wrong)
{
    std::cout << wrong->getType() << " " << std::endl;
    wrong->makeSound();
}

int main()
{
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    const WrongAnimal* WA = new WrongAnimal();
    const WrongAnimal* WC = new WrongCat();

    std::cout << "\nTESTE PARA VALID ANIMALS" << std::endl;
    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound();
    j->makeSound();
    meta->makeSound();

    std::cout << "TESTE PARA INVALID ANIMALS" << std::endl;
    std::cout << "\nCalling the wrongAnimal object made with the class WrongAnimal" << std::endl;
    std::cout << "**************************************************************" << std::endl;
    printType(WA);
    std::cout << "\nCalling the wrongCat object made with the class WrongAnimal" << std::endl;
    std::cout << "**************************************************************" << std::endl;
    printType(WC);
    std::cout << "\n**************************************************************" << std::endl;
    delete WA;
    delete WC;
    delete i;
    delete j;
    delete meta;
    return 0;
}