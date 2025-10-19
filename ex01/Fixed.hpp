/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 12:24:55 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/19 16:20:32 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <cmath>
#include <iostream>

class Fixed
{
	private:
		int					raw;
		static const int	fractional = 8; 
	public:
		Fixed ();
		Fixed (const int value);
		Fixed (const float value);
		Fixed (const Fixed &src);
		Fixed& operator=(const Fixed &rhs);
		~Fixed ();
		int	getRawBits(void) const;
		void	setRawBits(int const raw);
		float	toFloat(void) const;
		int		toInt(void) const;
};

std::ostream &operator<<(std::ostream &out, const Fixed &obj);
