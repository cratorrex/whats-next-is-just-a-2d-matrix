/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thtay <thtay@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 20:52:39 by thtay             #+#    #+#             */
/*   Updated: 2026/12/23 20:52:39 by thtay            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

#ifdef CLAPTRAP_HPP
# ifndef FRAGTRAP_HPP
#  define FRAGTRAP_HPP

#  include <iostream>
#  include <string>
#  include <limits>

//init to 100hp, 100ep, 30ap
class FragTrap : virtual public ClapTrap
{
	public:
		FragTrap();
		FragTrap(std::string name);
		FragTrap(const FragTrap& copy);
		FragTrap& operator=(const FragTrap& copy);
		~FragTrap();

		// void	attack(const std::string& target); //subject doesn't need this
		// void	takeDamage(unsigned int amount);
		// void	beRepaired(unsigned int amount);
		void	highFivesGuys(void); //inconsistent subject format
};

# endif
#endif
