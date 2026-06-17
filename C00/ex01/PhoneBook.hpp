/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 13:56:24 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/16 13:56:27 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <string>
#include <iomanip>
#include <limits>
#include <iostream>
#include <cstdlib>

class   PhoneBook {
    private:
    Contact contacts[8];
    int     contact_count;

    public:
    PhoneBook();
    void    add_contact();
    void    display_contact(int index) const;
    void    search_contact() const;
    void    exit_program();
    int     getContactCount() const;
};

#endif