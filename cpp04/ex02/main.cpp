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

int main()
{
    //Animal teste1;
    //Animal teste2(teste1);
    //Animal teste3;

    //teste3 = teste2;

    //teste1.makeSound();
    //teste2.makeSound();
    //std::cout << teste3.getType() << std::endl;

    std::cout << "\n=== SUBJECT TEST ===\n";
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    delete j;
    delete i;

    std::cout << "\n=== ARRAY TEST ===\n";
    const Animal* animals[10];

    for (int i = 0; i < 10; i++)
    {
        if (i < 5)
            animals[i] = new Dog();
        else
            animals[i] = new Cat();
    }

    for (int i = 0; i < 10; i++)
        delete animals[i];

    std::cout << "\n=== DEEP COPY TEST (DOG) ===\n";
    Dog basic;

    basic.makeSound();

    {
        Dog tmp = basic;
        tmp.makeSound();
    } 

    std::cout << "\n=== DEEP COPY TEST (CAT) ===\n";
    Cat cat1;

    {
        Cat cat2(cat1);
    }

    std::cout << "\n=== ASSIGNMENT OPERATOR TEST ===\n";
    Dog d1;
    Dog d2;

    d2 = d1;

    std::cout << "\n=== POLYMORPHISM TEST ===\n";
    Animal* a1 = new Dog();
    Animal* a2 = new Cat();

    a1->makeSound();
    a2->makeSound();

    delete a1;
    delete a2;

    std::cout << "\n=== MULTIPLE COPIES TEST ===\n";
    Dog original;

    Dog copy1(original);
    Dog copy2 = copy1;
    Dog copy3;

    copy3 = copy2;

    std::cout << "\n=== END OF TESTS ===\n";

    return 0;
}