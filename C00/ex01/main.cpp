/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 14:28:12 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/16 14:28:15 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int main(int argc, char **argv)
{
    PhoneBook   PB;
    std::string cmd;
	std::string	index;

    if (argc != 1)
        return 1;
    (void)argc;
    (void)argv;
    while (true)
    {
        std::cout << "\n===================== PHONEBOOK =====================" << std::endl;
        std::cout << "\nSelect One The Follows Commands: ADD, SEARCH or EXIT" << std::endl;
        std::cout << "> ";
        if (!std::getline(std::cin, cmd))
            return 1;
        if (cmd == "ADD")
            PB.add_contact();
        if (cmd == "SEARCH")
        {
            PB.search_contact();
            if (PB.getContactCount() > 0)
            {   
                while (1)
                {
                    std::cout << "Enter index to view details: ";
                    if (!std::getline(std::cin, index))
                        return 1;
                    if (index.length() == 1)
                        break ;
                    std::cout << "The index must be between 0 and 7" << std::endl;
                }
                std::cout << std::setfill('=') << std::setw(50) << "" << std::endl;
                std::cout << std::setfill(' ');
                PB.display_contact(atoi(index.c_str()));
                std::cout << std::setfill('=') << std::setw(50) << "" << std::endl;
                std::cout << std::setfill(' ');
            }
            else
                std::cout << "This phonebook don't have any contact, add contacts first" << std::endl;
        }
        if (cmd == "EXIT")
			break ;
    }
    return (0);
}
