/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naankour <naankour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 16:12:55 by naankour          #+#    #+#             */
/*   Updated: 2025/10/07 16:12:55 by naankour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() : value(0) {}

Fixed::~Fixed(){}

Fixed::Fixed(const Fixed& other)
{
	*this = other;
}

Fixed& Fixed::operator=(const Fixed& other)
{
	if (this != &other)
		this->value = other.value;
	return (*this);
}

Fixed::Fixed(const float val)
{
	value = roundf(val * (1 << fractionalBits));
}

Fixed::Fixed(const int val)
{
	value = val << fractionalBits;
}

float	Fixed::toFloat(void) const
{
	float	temp;

	temp = (float)value / (1 << fractionalBits);
	return (temp);
}

int	Fixed::toInt(void)const
{
	int	temp;

	temp = value >> fractionalBits;
	return (temp);
}

int Fixed::getRawBits(void)const
{
	return (value);
}

void Fixed::setRawBits(int const raw)
{
	this->value = raw;
}

std::ostream& operator<<(std::ostream& out, const Fixed& fixed)
{
	out << fixed.toFloat();
	return (out);
}

bool Fixed::operator>(const Fixed& other) const
{
	if (value > other.value)
		return (true);
	return (false);
}

bool Fixed::operator<(const Fixed& other) const
{
	if (value < other.value)
		return (true);
	return (false);
}

bool	Fixed::operator>=(const Fixed& other) const
{
	if (value >= other.value)
		return (true);
	return (false);
}

bool	Fixed::operator<=(const Fixed& other) const
{
	if (value <= other.value)
		return (true);
	return (false);
}

bool	Fixed::operator==(const Fixed& other) const
{
	if (value == other.value)
		return (true);
	return (false);
}

bool	Fixed::operator!=(const Fixed& other) const
{
	if (value != other.value)
		return (true);
	return (false);
}

Fixed	Fixed::operator+(const Fixed& n) const
{
	Fixed result;

	result.setRawBits(this->getRawBits() + n.getRawBits());
	return (result);
}

Fixed	Fixed::operator-(const Fixed& n) const
{
	Fixed result;

	result.setRawBits(this->getRawBits() - n.getRawBits());
	return (result);
}

Fixed	Fixed::operator*(const Fixed& n) const
{
	Fixed result;

	result.setRawBits((this->getRawBits() * n.getRawBits()) >> fractionalBits);
	return (result);
}

Fixed	Fixed::operator/(const Fixed& n) const
{
	Fixed result;

	result.setRawBits((this->getRawBits() << fractionalBits) / n.getRawBits());
	return (result);
}

Fixed& Fixed::operator++()
{
	value += 1;
	return (*this);
}

Fixed& Fixed::operator--()
{
	value -= 1;
	return (*this);
}

Fixed Fixed::operator++(int)
{
	Fixed temp;

	temp = *this;
	value += 1;
	return (temp);
}

Fixed Fixed::operator--(int)
{
	Fixed temp;

	temp = *this;
	value -= 1;
	return (temp);
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
	if (a > b)
		return (b);
	return (a);
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
	if (a > b)
		return (a);
	return (b);
}

Fixed& Fixed::min(Fixed& a, Fixed& b)
{
	if (a > b)
		return (b);
	return (a);
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
	if (a > b)
		return (a);
	return (b);
}
