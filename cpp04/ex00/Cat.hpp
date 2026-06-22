/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 12:47:44 by mosantos          #+#    #+#             */
/*   Updated: 2026/05/01 12:47:47 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"

class Cat : public Animal {
    protected:
    std::string type;
    
    public:
    Cat();
    Cat(const Cat& original);
    Cat& operator=(const Cat& original);
    ~Cat();

    void makeSound() const;
};

#endif