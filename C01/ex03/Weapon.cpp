/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 10:31:09 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/24 10:31:11 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(const std::string& name) : type(name) {}
Weapon::~Weapon() {}

const std::string&  Weapon::getType() const
{
    return type;
}

void    Weapon::setType (const std::string& newType) {
    this->type = newType;
}