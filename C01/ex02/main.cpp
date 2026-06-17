/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 09:33:49 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/24 09:33:52 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(void)
{
	std::string hello = "HI THIS IS BRAIN";
	std::string	*stringPTR = &hello;
	std::string& stringREF = hello;

	std::cout << &hello << std::endl; 
	std::cout << stringPTR << std::endl; 
	std::cout << &stringREF << std::endl;

	std::cout << hello << std::endl; 
	std::cout << *stringPTR << std::endl; 
	std::cout << stringREF << std::endl; 
	return 0;
}