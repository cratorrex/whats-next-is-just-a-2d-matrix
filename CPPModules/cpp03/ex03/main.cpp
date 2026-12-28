/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thtay <thtay@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 17:25:35 by thtay             #+#    #+#             */
/*   Updated: 2026/12/17 17:25:35 by thtay            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"

int	main()
{
	//just to verify that the OCF still carries over
	ClapTrap first;
	// ScavTrap firstButBetter("Butter");
	// FragTrap firstButEvenBetter("Bat");
	DiamondTrap	firstButBest;
	DiamondTrap firstButBestest("Bestest");
	DiamondTrap second("Idlyst");
	DiamondTrap third(second);
	DiamondTrap fourth; fourth = third;
	DiamondTrap fifth("Support");

	//tests

	//1: Exhaustion from punching the air for no reason...
	std::cout << "\nTest 1: Re:Re:The aimless soul.\n";
	for (int i = 0; i < 12; i++)
		first.attack("the air");

	std::cout << "\nTest 1a: Re::ScavTrap The best aimless soul.\n";
	for (int i = 0; i < 102; i++)
		firstButBest.attack("the air");

	std::cout << "\nTest 1b: Re::ScavTrap The best aimless soul?\n";
	for (int i = 0; i < 102; i++)
		firstButBestest.attack("the air");

	//2: He was chosen, but he was unable to choose...
	std::cout << "\nTest 2: Chosen to die. Again.\n";
	second.takeDamage(-1);
	second.takeDamage(100);
	second.takeDamage(10);
	second.attack("the air");
	second.beRepaired(10);
	second.takeDamage(10);

	//3: He got another chance, maybe he can do stuff this time?
	std::cout << "\nTest 3: The Healer. (It's still a shield.)\n";
	for (int i = 0; i < 102; i++)
		third.beRepaired(1);

	//4: Well, maybe he overdid it with this one...
	std::cout << "\nTest 4: It was still not prepared for the Dark Grimoire.\n";
	for (int i = 0; i < 11; i++)
	{
		fourth.beRepaired(std::numeric_limits<int>::max()/3);
		fourth.beRepaired(-1);
		fourth.beRepaired(std::numeric_limits<int>::max());
		fourth.takeDamage(std::numeric_limits<int>::max() - 10);
		fourth.beRepaired(std::numeric_limits<int>::min());
	}

	//5: The Gate Guardian
	std::cout << "\nTest 5: The Funny Guardia~ wait... Who am I?\n";
	fifth.highFivesGuys();
	fifth.guardGate();
	fifth.whoAmI();
	std::cout << std::endl;
}
