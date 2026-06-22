/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 10:33:20 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/24 10:33:23 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(const std::string n) : weaponB(NULL), name(n) {}

HumanB::~HumanB() {}

void    HumanB::attack() {
    std::cout << name << " attacks with their " << weaponB->getType() << std::endl;
}

void    HumanB::setWeapon (Weapon& ptrWeapon) {
    weaponB = &ptrWeapon;
}