/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thtay <thtay@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:27:08 by thtay             #+#    #+#             */
/*   Updated: 2026/12/21 16:27:08 by thtay            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

#ifdef CLAPTRAP_HPP
# ifndef SCAVTRAP_HPP
#  define SCAVTRAP_HPP

#  include <iostream>
#  include <string>
#  include <limits>

//init to 100hp, 50ep, 20ap
class ScavTrap : virtual public ClapTrap
{
	private:
		bool	inMode;
	public:
		ScavTrap();
		ScavTrap(std::string name);
		ScavTrap(const ScavTrap& copy);
		ScavTrap& operator=(const ScavTrap& copy);
		~ScavTrap();

		void	attack(const std::string& target);
		// void	takeDamage(unsigned int amount);
		// void	beRepaired(unsigned int amount);
		void	guardGate();
};

# endif
#endif
