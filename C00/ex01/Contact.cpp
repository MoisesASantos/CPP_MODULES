/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 15:00:03 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/16 15:00:06 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact () : first_name(""), last_name(""), nick_name(""), darkest_secret(""), phone_number("") {}

std::string Contact::getFirstName() const
{
    return first_name;
}

std::string Contact::getLastName() const
{
    return last_name;
}

std::string Contact::getNickName() const
{
    return nick_name;
}

std::string Contact::getPhoneNumber() const
{
    return phone_number;
}

std::string Contact::getDarkestSecret() const
{
    return darkest_secret;
}

void Contact::setFirstName(const std::string& firstName)
{
	first_name = firstName;
}

void Contact::setLastName(const std::string& lastName)
{
    last_name = lastName;
}

void Contact::setNickName(const std::string& nickName)
{
    nick_name = nickName;
}

void Contact::setPhoneNumber(const std::string& phoneName)
{
    phone_number = phoneName;
}

void Contact::setDarkestSecret(const std::string& darkestSecret)
{
    darkest_secret = darkestSecret;
}

