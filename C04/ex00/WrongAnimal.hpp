/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 14:08:16 by mosantos          #+#    #+#             */
/*   Updated: 2026/05/01 14:08:22 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WrongAnimal_HPP
#define WrongAnimal_HPP

#include <iostream>
#include <string>

class WrongAnimal {
    protected:
    std::string type;
    
    public:
    WrongAnimal();
    WrongAnimal(const WrongAnimal& original);
    WrongAnimal& operator=(const WrongAnimal& original);
    ~WrongAnimal();

    void makeSound() const;
    std::string    getType() const;
};

#endif