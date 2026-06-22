/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 12:48:16 by mosantos          #+#    #+#             */
/*   Updated: 2026/05/01 12:48:23 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>
#include <string>

class Animal {
    protected:
    std::string type;
    
    public:
    Animal();
    Animal(const Animal& original);
    Animal& operator=(const Animal& original);
    virtual ~Animal();

    virtual void makeSound() const = 0;
    std::string    getType() const;
};

#endif
