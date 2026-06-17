/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 09:33:19 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/24 09:33:22 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name )
{
	if (N <= 0)
		exit(1);
	Zombie*	objs_Zombie = new Zombie[N];

	for (int i = 0; i < N; i++)
	{
		objs_Zombie[i].setName(name);
	}
	return (objs_Zombie);
}
