/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 10:32:49 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/24 10:32:52 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
#define HUMANA_HPP

#include "Weapon.hpp"

class   HumanA {
    private:
    Weapon&  WeaponA;
    std::string name;

    public:
    HumanA(const std::string n, Weapon& RefWeapon);
    ~HumanA();

    void    attack();
};

#endif