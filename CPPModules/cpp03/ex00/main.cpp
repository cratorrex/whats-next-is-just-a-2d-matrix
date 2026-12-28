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

int	main()
{
	//just to verify that the OCF still carries over
	ClapTrap first;
	ClapTrap second("Named Beast");
	ClapTrap third(second);
	ClapTrap fourth; fourth = third;

	//tests

	//1: Exhaustion from punching the air for no reason...
	std::cout << "\nTest 1: The aimless soul.\n";
	for (int i = 0; i < 12; i++)
		first.attack("the air");

	//2: He was chosen, but he was unable to choose...
	std::cout << "\nTest 2: Chosen to die.\n";
	second.takeDamage(-1);
	second.takeDamage(10);
	second.takeDamage(10);
	second.attack("the air");
	second.beRepaired(10);
	second.takeDamage(10);

	//3: He got another chance, maybe he can do stuff this time?
	std::cout << "\nTest 3: The Healer. (don't tell 'em it's just a shield value)\n";
	for (int i = 0; i < 12; i++)
		third.beRepaired(1);

	//4: Well, maybe he overdid it with this one...
	std::cout << "\nTest 4: It was not prepared for the Dark Grimoire.\n";
	for (int i = 0; i < 3; i++)
	{
		fourth.beRepaired(std::numeric_limits<int>::max()/3);
		fourth.beRepaired(-1);
		fourth.beRepaired(std::numeric_limits<int>::max());
		fourth.takeDamage(std::numeric_limits<int>::max() - 10);
		fourth.beRepaired(std::numeric_limits<int>::min());
	}
}
