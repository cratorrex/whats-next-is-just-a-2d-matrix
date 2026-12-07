/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thtay <thtay@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 21:37:44 by thtay             #+#    #+#             */
/*   Updated: 2026/11/18 21:37:44 by thtay            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl()
{
	std::cout << "// Harl has entered the store. //" << std::endl;
}

Harl::~Harl()
{
	std::cout << std::endl << "// Harl has left the store. Rejoice! //"
	<< std::endl;
}

/* OKAY HARL GETS TO COMPLAIN HERE.          */
/* WHERE ARE MY FXXXING FUNCTION POINTERS?!? */

void	Harl::complain( std::string level ) 
{
	int idx = ((level == "DEBUG" || level == "INFO" ||
				level == "WARNING" || level == "ERROR")
				+ ((level == "INFO") * 1 + (level == "WARNING") * 2 +
				(level == "ERROR") * 3) -1); 

	switch(idx)
	{
		default: nothing(); break;

		case 0: debug();

		case 1: info();

		case 2: warning();

		case 3: error();
	}
}

/* PRIVATE MEMBER FUNCTIONS. WE DON'T KNOW WHAT'S GOING ON IN */
/* HARL'S BRAIN NOW, DO WE?                                   */

void	Harl::debug(void)
{
	std::cout << "\n[ DEBUG ]\n" << "I love having extra bacon for my " <<
	"7XL-double-cheese-triple-pickle-special-ketchup burger.\nI really do!\n";
}

void	Harl::info(void)
{
	std::cout << "\n[ INFO ]\n" <<
	"I cannot believe adding extra bacon costs more money.\n"
	<< "You didn't put enough bacon in my burger!\n" <<
	"If you did, I wouldn't be asking for more!\n";
}

void	Harl::warning(void)
{
	std::cout << "\n[ WARNING ]\n" <<
	"I think I deserve to have some extra bacon for free.\n" <<
	"I've been coming for years, whereas you started working " <<
	"here just last month.\n";
}

void	Harl::error(void)
{
	std::cout << "\n[ ERROR ]\n" <<
	"This is unacceptable! I want to speak to the manager now.\n";
}

//Special Case
void	Harl::nothing(void)
{
	std::cout << "\n[ Probably complaining about insignificant problems ]\n";
}
