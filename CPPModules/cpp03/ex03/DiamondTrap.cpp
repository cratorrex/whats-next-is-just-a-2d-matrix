/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thtay <thtay@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 22:15:09 by thtay             #+#    #+#             */
/*   Updated: 2026/12/23 22:15:09 by thtay            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap()
{
	std::cout << "DiamondTrap constructor called.\n";
	name = "Not a Name";
	ClapTrap::name = "Not a Name";
	FragTrap::hitPoints = FragTrap::hitPoints;
	ScavTrap::energyPoints = 100;
	FragTrap::attackPoints = 30;
}

DiamondTrap::DiamondTrap(std::string giveName)
{
	std::cout << "DiamondTrap naming constructor called.\n";
	name = giveName;
	ClapTrap::name = giveName;
	FragTrap::hitPoints = FragTrap::hitPoints;
	ScavTrap::energyPoints = 100;
	FragTrap::attackPoints = 30;
}

DiamondTrap::DiamondTrap(std::string giveName, std::string _clap_name)
{
	std::cout << "DiamondTrap naming constructor called.\n";
	name = giveName;
	ClapTrap::name = _clap_name;
	hitPoints = FragTrap::hitPoints;
	energyPoints = ScavTrap::energyPoints;
	attackPoints = FragTrap::attackPoints;

}

DiamondTrap::DiamondTrap(const DiamondTrap& copy)
{
	std::cout << "DiamondTrap Copy constructor called.\n";
	name = copy.name;
	ClapTrap::name = copy.ClapTrap::name;
	FragTrap::hitPoints = copy.FragTrap::hitPoints;
	ScavTrap::energyPoints = copy.ScavTrap::energyPoints;
	FragTrap::attackPoints = copy.FragTrap::attackPoints;
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& copy)
{
	std::cout << "DiamondTrap Copy assignment constructor called.\n";
	name = copy.name;
	ClapTrap::name = copy.ClapTrap::name;
	FragTrap::hitPoints = copy.FragTrap::hitPoints;
	ScavTrap::energyPoints = copy.ScavTrap::energyPoints;
	FragTrap::attackPoints = copy.FragTrap::attackPoints;
	return (*this);
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "DiamondTrap Destructor called.\n";
}

void	DiamondTrap::attack(const std::string& target)
{
	ScavTrap::attack(target);
}

void	DiamondTrap::whoAmI()
{
	std::cout << "I am DiamondTrap " << name << ", derived from ClapTrap " <<
	ClapTrap::name << ".\n";
}
