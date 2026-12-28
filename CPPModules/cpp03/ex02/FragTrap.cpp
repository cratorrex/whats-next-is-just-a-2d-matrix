/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thtay <thtay@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 20:52:38 by thtay             #+#    #+#             */
/*   Updated: 2026/12/23 20:52:38 by thtay            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap()
{
	std::cout << "FragTrap constructor called.\n";
	name = "No Name";
	hitPoints = 100; energyPoints = 100; attackPoints = 30;
}

FragTrap::FragTrap(std::string giveName)
{
	std::cout << "FragTrap naming constructor called.\n";
	name = giveName;
	hitPoints = 100; energyPoints = 100; attackPoints = 30;
}

FragTrap::FragTrap(const FragTrap& copy)
{
	std::cout << "FragTrap Copy constructor called.\n";
	name = copy.name;
	hitPoints = copy.hitPoints;
	energyPoints = copy.energyPoints;
	attackPoints = copy.attackPoints;
}

FragTrap& FragTrap::operator=(const FragTrap& copy)
{
	std::cout << "FragTrap Copy assignment constructor called.\n";
	name = copy.name;
	hitPoints = copy.hitPoints;
	energyPoints = copy.energyPoints;
	attackPoints = copy.attackPoints;
	return (*this);
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap Destructor called.\n";
}

////////////
//////  ////
/// ex02 ///
////  //////
////////////

//# EMOTE
//Skill 5 Uses
void	FragTrap::highFivesGuys(void)
{
	static int	uses = 0;

	if (uses < 5)
	{
		uses++;
		std::cout << "FragTrap " << name << " emotes ::HighFive::!\n";
	}
	else std::cout << name << ": It's lonely outside...\n";
}
