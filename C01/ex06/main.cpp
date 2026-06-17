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

#include <iostream>
#include <string>

int getLevel(std::string level)
{
    if (level == "DEBUG") return 1;
    if (level == "INFO") return 2;
    if (level == "WARNING") return 3;
    if (level == "ERROR") return 4;
    return 0;
}

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        std::cout << "You should have one arg" << std::endl;
        return 1;
    }

    std::string level = argv[1];
    Harl temp;

    switch (getLevel(level))
    {
        case 1:
            std::cout << "[ DEBUG ]" << std::endl;
            temp.complain("DEBUG");
            std::cout << std::endl;
        case 2:
            std::cout << "[ INFO ]" << std::endl;
            temp.complain("INFO");
            std::cout << std::endl;
        case 3:
            std::cout << "[ WARNING ]" << std::endl;
            temp.complain("WARNING");
            std::cout << std::endl;
        case 4:
            std::cout << "[ ERROR ]" << std::endl;
            temp.complain("ERROR");
            std::cout << std::endl;
            break;
        default:
            std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
    }

    return 0;
}