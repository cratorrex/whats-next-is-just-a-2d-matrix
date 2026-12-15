/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thtay <thtay@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:19:07 by thtay             #+#    #+#             */
/*   Updated: 2026/11/25 17:19:07 by thtay            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <string>
# include <iomanip>

class Fixed
{
	private:
		int					*value; // floating point value (init (0))
		static const int	bits = 8; //  fractional bits

	public:
		Fixed();
		Fixed(const Fixed& copy);
		Fixed&	operator=(const Fixed& copy);
		~Fixed();

		int		getRawBits()	const; //const to say
		void	setRawBits(int const raw);
};

#endif
