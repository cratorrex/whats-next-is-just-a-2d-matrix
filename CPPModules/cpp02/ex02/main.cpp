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
	// if (Fixed(123.45f) < Fixed(543.21f))
	// 	std::cout << "hi" << std::endl;
	// else
	// 	std::cout << "no" << std::endl;
	
	// the smallest bit value is 0.00390625

	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << Fixed::max( a, b ) << std::endl;
	// return 0;

	Fixed one(12.1234f);
	std::cout << one << std::endl;
	one = one / Fixed(5.0f);
	std::cout << one << std::endl;
	one = one * Fixed(3);
	std::cout << one << std::endl;
	one = one + Fixed(5);
	std::cout << one << std::endl;
	one = one - Fixed(12);
	std::cout << one << std::endl;

	std::cout << "\n\n --HELLO - inl-fnc -- \n\n";
	std::cout << (Fixed(1) / Fixed(3)) << std::endl;
	std::cout << (Fixed(123456789) / Fixed(0)) << std::endl;

	std::cout << (one > (Fixed(1) / Fixed(3))) << std::endl;
	std::cout << (one < (Fixed(1) / Fixed(3))) << std::endl;

	std::cout << "\n\n --HELLO - prec -- \n\n";
	std::cout << one << "\n" << --one << "\n" << one << "\n"
	<< ++one << "\n" << one << std::endl;

	std::cout << "\n\n --HELLO - posc -- \n\n";
	std::cout << one << "\n" << one++ << "\n" << one << "\n"
	<< one-- << "\n" << one << std::endl;

	//:3//
	const Fixed m(123), n(456.78f), o(-1), p(-274.2755289f);

	std::cout << "\n\n --HELLO - static -- \n\n";
	std::cout << Fixed::min(one, Fixed(0.21f)) << std::endl;
	std::cout << Fixed::max(one, Fixed(123)) << std::endl;

	//expected --274.2755 >> [.277], 123 | -1, 456.78 >> [.781]
	std::cout << Fixed::min(p, o) << " | | " << Fixed::min(n, m) << std::endl
	<< Fixed::max(o, p) << " | | " << Fixed::max(p, n) << std::endl;
}
