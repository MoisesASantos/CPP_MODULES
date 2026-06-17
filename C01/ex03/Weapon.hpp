/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 10:31:01 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/24 10:31:05 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
#define WEAPON_HPP

#include <iostream>
#include <string>

class   Weapon {
    private:
    std::string type;

    public:
    Weapon(const std::string& name);
    ~Weapon();

    const std::string&  getType() const;
    void    setType (const std::string& newType);
};

#endif