/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 14:08:37 by mosantos          #+#    #+#             */
/*   Updated: 2026/05/01 14:08:40 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WrongCat_HPP
#define WrongCat_HPP

#include "WrongAnimal.hpp"

class WrongCat : public WrongAnimal {
    protected:
    std::string type;
    
    public:
    WrongCat();
    WrongCat(const WrongCat& original);
    WrongCat& operator=(const WrongCat& original);
    ~WrongCat();

    void makeSound() const;
    std::string    getType() const;
};

#endif