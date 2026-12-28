/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thtay <thtay@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 17:25:32 by thtay             #+#    #+#             */
/*   Updated: 2026/12/17 17:25:32 by thtay            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : name("No name"),
	hitPoints(10), energyPoints(10), attackPoints(0)
{
	std::cout << "Default constructor called.\n";
}

ClapTrap::ClapTrap(std::string name) : name(name),
	hitPoints(10), energyPoints(10), attackPoints(0)
{
	std::cout << "Default naming constructor called.\n";
}

ClapTrap::ClapTrap(const ClapTrap& copy) : name(copy.name),
	hitPoints(copy.hitPoints), energyPoints(copy.energyPoints),
	attackPoints(copy.attackPoints)
{
	std::cout << "Copy constructor called.\n";
}

ClapTrap& ClapTrap::operator=(const ClapTrap& copy)
{
	std::cout << "Copy assignment constructor called.\n";
	name = copy.name;
	hitPoints = copy.hitPoints;
	energyPoints = copy.energyPoints;
	attackPoints = copy.attackPoints;
	return (*this);
}

ClapTrap::~ClapTrap()
{
	std::cout << "Destructor called.\n";
}

////////////
//////  ////
/// ex00 ///
////  //////
////////////

//# ATTACK SKILL
//Skill 1E
void	ClapTrap::attack(const std::string& target)
{
	int cost = 1;
	if (hitPoints > 0)
	{
		if (energyPoints - cost < 0)
		{
			std::cout << "ClapTrap " << name << " has not enough energy "
			<< "points, and cannot attack anymore...\n";
		}
		else
		{
			energyPoints = energyPoints - cost;

			std::cout << "ClapTrap " << name << " attacks " << target
			<< ", causing " << attackPoints << " points of damage!\n";
		}
	}
	else
	{
		std::cout << "ClapTrap " << name << " has no more hit points"
		<< ", and cannot attack anymore...\n";
	}
}

//# DAMAGE REACTION
//Passive
void	ClapTrap::takeDamage(unsigned int amount)
{
	int fixValue = static_cast<int>(amount);

	if (hitPoints > 0)
	{
		if (fixValue > hitPoints)
			fixValue = hitPoints;

		if (fixValue >= 0)
		{
			hitPoints -= fixValue;
			std::cout << "ClapTrap " << name << " has taken " << fixValue <<
			" points of damage! They have " << hitPoints
			<< " hit points remaining.\n";
		}
		else
		{
			std::cout << "The eldritch horrors won't stop coming! By some" <<
			" divine intervention, ClapTrap " << name << " took no damage," <<
			" since there is no such thing as taking negative damage, right?\n";
		}
	}
	else
	{
		std::cout << "*The narrator pokes ClapTrap " << name <<
		" with a stick.* Yeah, it's dead!\n";
	}
}

//# REPAIR SKILL
//Skill 1E
void	ClapTrap::beRepaired(unsigned int amount)
{
	int cost = 1;
	int fixValue = static_cast<int>(amount);
	if (hitPoints > 0)
	{
		if (energyPoints - cost < 0)
		{
			std::cout << "ClapTrap " << name << " has not enough energy "
			<< "points, and cannot heal anymore...\n";
		}
		else
		{
			energyPoints = energyPoints - cost;

			//overflow check
			if (fixValue < 0)
			{
				std::cout << "Silly ClapTrap " << name << "! They tried to heal" <<
				" a negative amount, that they almost hurt themselves!" <<
				"\n\tThey lost some energy, but they should be good for now.\n\n";
			}
			else if (hitPoints + fixValue <= std::numeric_limits<int>::max()
				&& hitPoints + fixValue > 0)
			{
				hitPoints += fixValue;
				std::cout << "ClapTrap " << name << " heals for " << fixValue
				<< " points of health. They now have " << hitPoints <<
				" hit points.\n";
			}
			else 
			{
				hitPoints = std::numeric_limits<int>::max();
				std::cout << "ClapTrap " << name <<
				" tried to heal over the standard limit, as such their" <<
				" hit points have been set to the standard limit of " <<
				hitPoints << ".\n";
			}
		}
	}
	else
	{
		std::cout << "ClapTrap " << name << " has no more hit points"
		<< ", and cannot heal anymore...\n";
	}
}
