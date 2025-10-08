/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naankour <naankour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 16:12:17 by naankour          #+#    #+#             */
/*   Updated: 2025/10/07 16:12:17 by naankour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <cmath>

class Fixed
{
	private:
		int					value;
		static const int	fractionalBits = 8;
	public:
		Fixed();
		~Fixed();
		Fixed (const Fixed& other);
		Fixed& operator=(const Fixed& other);
		Fixed(const int val);
		Fixed(const float val);

		float	toFloat(void) const;
		int		toInt(void) const;
		int		getRawBits(void) const;
		void	setRawBits(int const raw) ;

		bool	operator>(const Fixed& other) const;
		bool	operator<(const Fixed& other) const;
		bool	operator>=(const Fixed& other) const;
		bool	operator<=(const Fixed& other) const;
		bool	operator==(const Fixed& other) const;
		bool	operator!=(const Fixed& other) const;

		Fixed	operator+(const Fixed& n) const;
		Fixed	operator-(const Fixed& n) const;
		Fixed	operator*(const Fixed& n) const;
		Fixed	operator/(const Fixed& n) const;

		Fixed&	operator++();
		Fixed&	operator--();

		Fixed	operator++(int);
		Fixed	operator--(int);

		static const Fixed& min(const Fixed& a, const Fixed& b);
		static const Fixed& max(const Fixed& a, const Fixed& b);

		static Fixed& min(Fixed& a, Fixed& b);
		static Fixed& max(Fixed& a, Fixed& b);

};

std::ostream& operator<<(std::ostream& out, const Fixed& fixed);