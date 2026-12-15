/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thtay <thtay@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:22:00 by thtay             #+#    #+#             */
/*   Updated: 2026/11/25 16:22:00 by thtay            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int	main()
{
	Fixed a;
	Fixed b(a);
	Fixed c;
	
	c = b;

	std::cout << a.getRawBits() <<
	std::endl << b.getRawBits() <<
	std::endl << c.getRawBits() << std::endl;

	// b.setRawBits(8);
	// c = b;
	
	// std::cout << a.getRawBits() <<
	// std::endl << b.getRawBits() <<
	// std::endl << c.getRawBits() << std::endl;

	// c = b = a;

	// std::cout << a.getRawBits() <<
	// std::endl << b.getRawBits() <<
	// std::endl << c.getRawBits() << std::endl;

}
