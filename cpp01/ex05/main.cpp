/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 14:13:41 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/24 14:13:43 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include    "Harl.hpp"

int  main(void)
{
    Harl    temp;

    temp.complain("DEBUG");
    temp.complain("INFO");
    temp.complain("WARNING");
    temp.complain("ERROR");
    return 0;
}