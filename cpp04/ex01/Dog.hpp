/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 12:47:54 by mosantos          #+#    #+#             */
/*   Updated: 2026/05/01 12:47:57 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP

#include "Brain.hpp"
#include "Animal.hpp"

class Dog : public Animal {
    protected:
    std::string type;
    Brain* DogBrain;
    
    public:
    Dog();
    Dog(const Dog& original);
    Dog& operator=(const Dog& original);
    ~Dog();

    void makeSound() const;
};

#endif