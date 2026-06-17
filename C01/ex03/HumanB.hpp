/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 10:32:59 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/24 10:33:07 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include "Weapon.hpp"

class   HumanB {
    private:
    Weapon*  weaponB;
    std::string name;

    public:
    HumanB(const std::string n);
    ~HumanB();

    void    attack();
    void    setWeapon (Weapon& ptrWeapon);
};

#endif