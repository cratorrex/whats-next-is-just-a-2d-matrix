/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thtay <thtay@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:27:06 by thtay             #+#    #+#             */
/*   Updated: 2026/12/21 16:27:06 by thtay            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
{
	std::cout << "ScavTrap constructor called.\n";
	name = "No Name";
	hitPoints = 100; energyPoints = 50; attackPoints = 20;
}

ScavTrap::ScavTrap(std::string giveName)
{
	std::cout << "ScavTrap naming constructor called.\n";
	name = giveName;
	hitPoints = 100; energyPoints = 50; attackPoints = 20;
}

ScavTrap::ScavTrap(const ScavTrap& copy)
{
	std::cout << "ScavTrap Copy constructor called.\n";
	name = copy.name;
	hitPoints = copy.hitPoints;
	energyPoints = copy.energyPoints;
	attackPoints = copy.attackPoints;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& copy)
{
	std::cout << "ScavTrap Copy assignment constructor called.\n";
	name = copy.name;
	hitPoints = copy.hitPoints;
	energyPoints = copy.energyPoints;
	attackPoints = copy.attackPoints;
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap Destructor called.\n";
}

////////////
//////  ////
/// ex01 ///
////  //////
////////////

//# ATTACK SKILL
//Skill 1E
void	ScavTrap::attack(const std::string& target)
{
	int cost = 1;
	if (hitPoints > 0)
	{
		if (energyPoints - cost < 0)
		{
			std::cout << "ScavTrap " << name << " has not enough energy "
			<< "points, and cannot attack anymore...\n";
		}
		else
		{
			energyPoints = energyPoints - cost;

			std::cout << "ScavTrap " << name << " attacks " << target
			<< ", causing " << attackPoints << " points of damage!\n";
		}
	}
	else
	{
		std::cout << "ScavTrap " << name << " has no more hit points"
		<< ", and cannot attack anymore...\n";
	}
}

//# DAMAGE REACTION
//Passive
// void	ScavTrap::takeDamage(unsigned int amount)
// {
// 	int fixValue = static_cast<int>(amount);

// 	if (hitPoints > 0)
// 	{
// 		if (fixValue > hitPoints)
// 			fixValue = hitPoints;

// 		if (fixValue >= 0)
// 		{
// 			hitPoints -= fixValue;
// 			std::cout << "ScavTrap " << name << " has taken " << fixValue <<
// 			" points of damage! They have " << hitPoints
// 			<< " hit points remaining.\n";
// 		}
// 		else
// 		{
// 			std::cout << "The eldritch horrors won't stop coming! By some" <<
// 			" divine intervention, ScavTrap " << name << " took no damage," <<
// 			" since there is no such thing as taking negative damage, right?\n";
// 		}
// 	}
// 	else
// 	{
// 		std::cout << "*The narrator pokes ScavTrap " << name <<
// 		" with a stick.* Yeah, it's dead!\n";
// 	}
// }

//# REPAIR SKILL
//Skill 1E
// void	ScavTrap::beRepaired(unsigned int amount)
// {
// 	int cost = 1;
// 	int fixValue = static_cast<int>(amount);
// 	if (hitPoints > 0)
// 	{
// 		if (energyPoints - cost < 0)
// 		{
// 			std::cout << "ScavTrap " << name << " has not enough energy "
// 			<< "points, and cannot heal anymore...\n";
// 		}
// 		else
// 		{
// 			energyPoints = energyPoints - cost;

// 			//overflow check
// 			if (fixValue < 0)
// 			{
// 				std::cout << "Silly ScavTrap " << name << "! They tried to heal" <<
// 				" a negative amount, that they almost hurt themselves!" <<
// 				"\n\tThey lost some energy, but they should be good for now.\n\n";
// 			}
// 			else if (hitPoints + fixValue <= std::numeric_limits<int>::max()
// 				&& hitPoints + fixValue > 0)
// 			{
// 				hitPoints += fixValue;
// 				std::cout << "ScavTrap " << name << " heals for " << fixValue
// 				<< " points of health. They now have " << hitPoints <<
// 				" hit points.\n";
// 			}
// 			else 
// 			{
// 				hitPoints = std::numeric_limits<int>::max();
// 				std::cout << "ScavTrap " << name <<
// 				" tried to heal over the standard limit, as such their" <<
// 				" hit points have been set to the standard limit of " <<
// 				hitPoints << ".\n";
// 			}
// 		}
// 	}
// 	else
// 	{
// 		std::cout << "ScavTrap " << name << " has no more hit points"
// 		<< ", and cannot heal anymore...\n";
// 	}
// }

//#GUARD GATE SKILL
//Skill 10E
void	ScavTrap::guardGate()
{
	int	cost = 10;
	if (energyPoints - cost >= 0 && !inMode)
	{
		inMode = !inMode;
		energyPoints = energyPoints - cost;
		std::cout << "ScavTrap " << name << " has entered Gate Keeper Mode!\n";
	}
	else if (energyPoints - cost < 0 && !inMode)
	{
		std::cout << "ScavTrap " << name << " has not enough Energy Points," <<
		" to enter Gate Keeper Mode!\n";
	}
	else
	{
		inMode = !inMode;
		std::cout << "ScavTrap " << name << " has exited Gate Keeper Mode!\n";
	}
}
