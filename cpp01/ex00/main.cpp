/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 09:30:44 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/24 09:30:47 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include "header.hpp"

int main(void)
{
	Zombie* ZB = NULL;

	ZB = newZombie("Mosantos");
	ZB->announce();
	randomChump("Adolfo");
	delete ZB;
	return 0;
}