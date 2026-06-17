/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 14:59:52 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/16 14:59:55 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : contact_count(0) {}


std::string trim(const std::string& str) {

    const char* whitespace = " \t\n\r\f\v";
    
    size_t start = str.find_first_not_of(whitespace);
    if (start == std::string::npos)
        return "";
    size_t end = str.find_last_not_of(whitespace);
    return str.substr(start, end - start + 1);
}

void    PhoneBook::search_contact () const {

    std::cout << std::setfill(' ');
    std::cout << std::setw(10) << std::right << "Index" << "|"
              << std::setw(10) << "First Name" << "|"
              << std::setw(10) << "Last Name" << "|"
              << std::setw(10) << "Nickname" << std::endl;
    std::cout << std::setfill('-');
    std::cout << std::setw(43) << "" << std::endl;
    std::cout << std::setfill(' ');

    for (int i = 0; i < contact_count; i++) {
        std::cout << std::setw(10) << std::right << i << "|";
        std::string firstName = contacts[i].getFirstName();
        if (firstName.length() > 10) {
            firstName = firstName.substr(0, 9) + ".";
        }
        std::cout << std::setw(10) << std::right << firstName << "|";
        std::string lastName = contacts[i].getLastName();
        if (lastName.length() > 10) {
            lastName = lastName.substr(0, 9) + ".";
        }
        std::cout << std::setw(10) << std::right << lastName << "|";
        std::string nickname = contacts[i].getNickName();
        if (nickname.length() > 10) {
            nickname = nickname.substr(0, 9) + ".";
        }
        std::cout << std::setw(10) << std::right << nickname << std::endl;
    }
}

void    PhoneBook::display_contact(int index) const {

    if (index > 7 || index < 0)
    {
        std::cout << "The index must be between 0 and 7" << std::endl;
        return ;
    }
    std::string info[5];

    info[0] = contacts[index].getFirstName();
    info[1] = contacts[index].getLastName();
    info[2] = contacts[index].getNickName();
    info[3] = contacts[index].getPhoneNumber();
    info[4] = contacts[index].getDarkestSecret();

    std::cout << "FirsName:         " << info[0] << std::endl; 
    std::cout << "LastName:         " << info[1] << std::endl; 
    std::cout << "NickName:         " << info[2] << std::endl; 
    std::cout << "PhoneNumber:      " << info[3] << std::endl; 
    std::cout << "DarkestSecret:    " << info[4] << std::endl; 
}


bool check_string(std::string name_check)
{
    std::string trimed;
    int i = 0;
    trimed = trim(name_check);

    if (trimed.empty())
        return (std::cout << "The field couldn't be empty, write again your secret don't shy" << std::endl, false);
    if (trimed.length() < 2)
        return (std::cout << "The field should have two or more chars, write again your secret don't shy" << std::endl, false);
    if (trimed[0] < 'A' || trimed[0] > 'Z')
        return (std::cout << "First letter should be uppercase, write again..." << std::endl, false);
    i++;
    while (trimed[i])
    {
        if (trimed[i] < 'a' || trimed[i] > 'z')
            return (std::cout << "Invalid character on string, write again..." << std::endl, false);
        i++;
    }
    return true;
}

bool    check_darkest(std::string darkest_check)
{
    std::string dark_trimed;
    dark_trimed = trim(darkest_check);

    if (dark_trimed.empty())
        return (std::cout << "The field couldn't be empty, write again your secret don't shy" << std::endl, false);
    for(int i = 0; dark_trimed[i]; i++)
    {
        if (dark_trimed[i] != ' ' && dark_trimed[i] != '\t')
            return true;
    }
    std::cout << "The field just contain spaces, write again" << std::endl;
    return false;
}

bool    check_phone(std::string phone_check)
{
    std::string phone_trimed;
    int i = 0;
    phone_trimed = trim(phone_check);

    if (phone_trimed.empty())
        return (std::cout << "The field couldn't be empty, write again your secret don't shy" << std::endl, false);
    if (phone_trimed.length() != 13 && phone_trimed.length() != 9 && phone_trimed.length() != 12 && phone_trimed.length() != 3)
        return (std::cout << "The field should have 13, 12 or 9 digits" << std::endl, false);
    if (phone_trimed.length() == 13)
    {
        if (phone_trimed[0] != '+')
            return (std::cout << "The first char should be +, write again" << std::endl, false);
        if (phone_trimed[1] != '2')
            return (std::cout << "The secont digit should be 2, write again" << std::endl, false);
        if (phone_trimed[2] != '4')
            return (std::cout << "The third digit should be 4, write again" << std::endl, false);
        if (phone_trimed[3] != '4')
            return (std::cout << "The fourth digit should be 4, write again" << std::endl, false);
        i += 4;
    }
    if (phone_trimed.length() == 12)
    {
        if (phone_trimed[0] != '2')
            return (std::cout << "The first digit should be 2, write again" << std::endl, false);
        if (phone_trimed[1] != '4')
            return (std::cout << "The second digit should be 4, write again" << std::endl, false);
        if (phone_trimed[2] != '4')
            return (std::cout << "The third digit should be 4, write again" << std::endl, false);
        i += 3;
    }
    while (phone_trimed[i])
    {
        if (phone_trimed[i] < '0' || phone_trimed[i] > '9')
            return (std::cout << "Invalid digit, digit should be between 0 and 9, write again..." << std::endl, false);
        i++;
    }
    return true;
}

void    PhoneBook::add_contact () {
    
    std::string setinfo[5];
    int index;

    if (contact_count == 8)
        index = 0;
    else
        index = contact_count;
    
    while (1)
    {
        std::cout << "first name:  ";
        if (!std::getline(std::cin, setinfo[0]))
            exit(1);
        if (check_string(setinfo[0]))
        {
            contacts[index].setFirstName(setinfo[0]);
            break ;
        }
    }
    while (1)
    {
        std::cout << "last name:  ";
        if (!std::getline(std::cin, setinfo[1]))
            exit(1);
        if (check_string(setinfo[1]))
        {
            contacts[index].setLastName(setinfo[1]);
            break ;
        }
    }
    while (1)
    {
        std::cout << "nickname:  ";
        if (!std::getline(std::cin, setinfo[2]))
            exit(1);
        if (check_string(setinfo[2]))
        {
            contacts[index].setNickName(setinfo[2]);
            break ;
        }
    }
    while (1)
    {
        std::cout << "phone number:  ";
        if (!std::getline(std::cin, setinfo[3]))
            exit(1);
        if (check_phone(setinfo[3]))
        {
            contacts[index].setPhoneNumber(setinfo[3]);
            break ;
        }
    }
    while (1)
    {
        std::cout << "darkest secret:  ";
        if (!std::getline(std::cin, setinfo[4]))
            exit(1);
        if (check_darkest(setinfo[4]))
        {
            contacts[index].setDarkestSecret(setinfo[4]);
            break ;
        }
    }
    std::cout << std::endl;
	if (contact_count < 8)
        contact_count++;
}

int PhoneBook::getContactCount() const {
    return contact_count;
}
