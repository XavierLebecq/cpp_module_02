/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 12:24:55 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/19 13:37:49 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <iostream>

class Fixed
{
	private:
		int					raw;
		static const int	fractional = 8; 
	public:
		Fixed ();
		Fixed (const Fixed &src);
		Fixed& operator=(const Fixed &rhs);
		~Fixed ();
		int	getRawBits(void) const;
		void	setRawBits(int const raw);		
};
