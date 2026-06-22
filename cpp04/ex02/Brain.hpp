/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 14:39:16 by mosantos          #+#    #+#             */
/*   Updated: 2026/05/01 14:39:21 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
#define BRAIN_HPP

#include "Animal.hpp"

class Brain {
    protected:
    std::string ideas[100];
    
    public:
    Brain();
    Brain(const Brain& original);
    Brain& operator=(const Brain& original);
    ~Brain();
};

#endif