/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 09:31:38 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/24 09:31:44 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(const std::string n) : name(n) {}

Zombie::~Zombie() {
	std::cout << "The " << this->name << " was destroyed" << std::endl;
}

void	Zombie::announce(void) {
	std::cout << this->name << ":" << " BraiiiiiiinnnzzzZ..." << std::endl;
}
