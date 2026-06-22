/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mosantos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 14:13:53 by mosantos          #+#    #+#             */
/*   Updated: 2026/04/24 14:13:57 by mosantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARL_HPP
#define HARL_HPP

#include <iostream>
#include <string>

class Harl {
    private:
    void    debug(void);
    void    info(void);
    void    warning(void);
    void    error(void);

    public:
    Harl();
    ~Harl();
    void    complain(std::string level);
};

#endif