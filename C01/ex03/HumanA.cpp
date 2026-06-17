/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 10:33:13 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/24 10:33:15 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(const std::string n, Weapon& RefWeapon) : WeaponA(RefWeapon), name(n) {}

HumanA::~HumanA() {}

void    HumanA::attack() {
    std::cout << name << " attacks with their " << WeaponA.getType() << std::endl;
}