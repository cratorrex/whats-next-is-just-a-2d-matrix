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
	std::cout << "// Harl has entered the store. //" << std::endl << std::endl;
	fptr[0] = &Harl::debug; fptr[1] = &Harl::info;
	fptr[2] = &Harl::warning; fptr[3] = &Harl::error;
}

Harl::~Harl()
{
	std::cout << std::endl << "// Harl has left the store. Rejoice! //"
	<< std::endl;
}

/* OKAY HARL GETS TO COMPLAIN HERE.          */
/* WHERE ARE MY FXXXING FUNCTION POINTERS?!? */

// What this does :: takes the level, does arithmetic conversion into
// a number. An invalid number is just default to debug()...
// since it is undefined behaviour.
//
// the output syntax killed me X_X"
// reference to this class's "*fptr" variable at "[idx]", entirely
// interpreted as a function.
void	Harl::complain( std::string level ) 
{
	int idx = ((level == "info" || level == "warning" || level == "error")
				* ((level == "info") * 1 + (level == "warning") * 2 +
				(level == "error") * 3));

	(this->*fptr[idx])();
}

/* PRIVATE MEMBER FUNCTIONS. WE DON'T KNOW WHAT'S GOING ON IN */
/* HARL'S BRAIN NOW, DO WE?                                   */

void	Harl::debug(void)
{
	std::cout << "I love having extra bacon for my " <<
	"7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!\n";
}

void	Harl::info(void)
{
	std::cout << "I cannot believe adding extra bacon costs more money. "
	<< "You didn't put enough bacon in my burger! " <<
	"If you did, I wouldn't be asking for more!\n";
}

void	Harl::warning(void)
{
	std::cout << "I think I deserve to have some extra bacon for free. " <<
	"I've been coming for years, whereas you started working " <<
	"here just last month.\n";
}

void	Harl::error(void)
{
	std::cout << "This is unacceptable! I want to speak to the manager now.\n";
}

