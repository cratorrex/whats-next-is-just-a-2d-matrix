/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thtay <thtay@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:19:08 by thtay             #+#    #+#             */
/*   Updated: 2026/11/25 17:19:09 by thtay            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

//## Constructor
//Initializes the object to 0
Fixed::Fixed()
{
	std::cout << "Default constructor called.\n";
	value = 0;
}

//## Copy constructor
//Constructor based on a copy.
//Initializes the object based on the copy
Fixed::Fixed(const Fixed& copy)
{
	std::cout << "Copy constructor called.\n";
	setRawBits(copy.getRawBits());
}

//## Copy assignment constructor
//Constructor based on a reference, as the operator has to work with a
//return value as a reference value to the current Fixed object,
//and is thus a carbon copy.
Fixed& Fixed::operator=(const Fixed& copy)
{
	std::cout << "Copy assignment constructor called.\n";
	setRawBits(copy.getRawBits());
	return *this;
}

//## Destructor
//uhh... remember no memory leaks ";:3c
Fixed::~Fixed()
{
	std::cout << "Destructor called.\n";
}

//////////
//////////
//////////

int		Fixed::getRawBits() const
{
	std::cout << "getRawBits function called.\n";
	return ((value));
}

void	Fixed::setRawBits(int const raw)
{
	value = raw; //let's worry about the bitshifts to 8
}

//////////
///ex01///
//////////

Fixed::Fixed(const int init)
{
	std::cout << "Int constructor called." << std::endl;
	value = init * (1 << bits);
}

Fixed::Fixed(const float init)
{
	std::cout << "Float constructor called." << std::endl;
	value = roundf(init * (1 << bits));
}

float	Fixed::toFloat() const
{
	return (static_cast<float>(roundf((value)) / (1 << bits)));
}

int		Fixed::toInt() const
{
	return (value / (1 << bits));
}

std::ostream &operator << (std::ostream &os, const Fixed& echo)
{
	os << echo.toFloat();
	return os;
}

//////////
///ex02///
//////////

// Comparisons
bool	Fixed::operator<(const Fixed& right) const
{ return (this->toFloat() < right.toFloat()); }

bool	Fixed::operator<=(const Fixed& right) const
{ return (this->toFloat() <= right.toFloat()); }

bool	Fixed::operator>(const Fixed& right) const
{ return (this->toFloat() > right.toFloat()); }

bool	Fixed::operator>=(const Fixed& right) const
{ return (this->toFloat() >= right.toFloat()); }

bool	Fixed::operator==(const Fixed& right) const
{ return (this->toFloat() == right.toFloat()); }

bool	Fixed::operator!=(const Fixed& right) const
{ return (this->toFloat() != right.toFloat()); }

// Arithmetics
const Fixed&	Fixed::operator+(const Fixed& right)
{
	this->value = roundf((this->toFloat() + right.toFloat()) * (1 << bits));
	return (*this);
}

const Fixed&	Fixed::operator-(const Fixed& right)
{
	this->value = roundf((this->toFloat() - right.toFloat()) * (1 << bits));
	return (*this);
}

const Fixed&	Fixed::operator*(const Fixed& right)
{
	this->value = roundf((this->toFloat() * right.toFloat()) * (1 << bits));
	return (*this);
}

const Fixed&	Fixed::operator/(const Fixed& right)
{
	//Special case if DIV0, infinity | set to == <1> (1/256)
	//or just... do nothing... that also is acceptable
	if (right.toFloat() == 0)
		return (/* this->value = roundf(1), */ *this);
	else
	{
		this->value = roundf((this->toFloat() / right.toFloat()) * (1 << bits));
		return (*this);
	}
}

// // Accrementors
Fixed&	Fixed::operator++()		//++Fixed
{
	value++;
	return (*this);
}

Fixed	Fixed::operator++(int)	//Fixed++
{
	Fixed	ret = *this;
	value++;
	return (ret);
}

Fixed&	Fixed::operator--()		//--Fixed
{
	value--;
	return (*this);
}

Fixed	Fixed::operator--(int)	//Fixed--
{
	Fixed	ret = *this;
	value--;
	return (ret);
}

// // Overloaded Min Max
Fixed&	Fixed::min(Fixed& left, Fixed& right)
{
	if (left < right)
		return left;
	else return right;
}

Fixed&	Fixed::max(Fixed& left, Fixed& right)
{
	if (left > right)
		return left;
	else return right;
}
		
const Fixed&	Fixed::min(const Fixed& left, const Fixed& right)
{
	if (left < right)
		return left;
	else return right;
}

const Fixed&	Fixed::max(const Fixed& left, const Fixed& right)
{
	if (left > right)
		return left;
	else return right;
}
