/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 12:07:39 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/24 12:07:42 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
#include <fstream>
#include <sstream>

int main(int argc, char **argv)
{
    if (argc != 4)
    {
        std::cout << "The program just accept 3 args" << std::endl;
        return 1;
    }
    std::string s1 = argv[2];
    std::string s2 = argv[3];
    if (s1.empty())
    {
        std::cout << "Arg shouldn't be empty" << std::endl;
        return 1;
    }
    std::ifstream in(argv[1]);
    if (!in.is_open())
    {
        std::cout << "The file couldn't be open" << std::endl;
        return 1;
    }
    if (in.peek() == EOF)
    {
        std::cout << "The file isn't right" << std::endl;
        return 1;
    }
    std::stringstream buffer;
    buffer << in.rdbuf();
    std::string content = buffer.str();
    size_t pos = 0;
    while ((pos = content.find(s1, pos)) != std::string::npos)
    {
        content.erase(pos, s1.length());
        content.insert(pos, s2);
        pos += s2.length();
    }
    std::ofstream out((std::string(argv[1]) + ".replace").c_str());
    out << content;
    return 0;
}