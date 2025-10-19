/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 12:49:17 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/19 17:52:51 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed()
{
	std::cout << "Default constructor called" << std::endl;
	raw = 0;
}

Fixed::Fixed(const int value)
{
	std::cout << "Int constructor called" << std::endl;
	raw = value << fractional;
}

Fixed::Fixed(const float value)
{
	std::cout << "Float constructor called" << std::endl;
	raw = (int)(roundf(value * (1 << fractional)));
}

Fixed::Fixed(const Fixed &src)
{
	std::cout << "Copy constructor called" << std::endl;
	raw = src.raw;
}

Fixed&	Fixed::operator=(const Fixed &rhs)
{
	if (this != &rhs)
	{
		std::cout << "Copy assignment operator called" << std::endl;
		raw = rhs.getRawBits();	
	}
	return (*this);
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

int	Fixed::getRawBits(void) const
{
	return (raw);
}

void	Fixed::setRawBits(int const raw)
{
	this->raw = raw;
}

float	Fixed::toFloat(void) const
{
	return ((float)raw / (1 << fractional));
}

int	Fixed::toInt(void) const
{
	return (raw >> fractional);
}

bool	Fixed::operator>(const Fixed &rhs) const
{
	return (raw > rhs.raw);
}

bool	Fixed::operator<(const Fixed &rhs) const
{
	return (raw < rhs.raw);
}

bool	Fixed::operator>=(const Fixed &rhs) const
{
	return (raw >= rhs.raw);
}

bool	Fixed::operator<=(const Fixed &rhs) const
{
	return (raw <= rhs.raw);
}

bool	Fixed::operator==(const Fixed &rhs) const
{
	return (raw == rhs.raw);
}

bool	Fixed::operator!=(const Fixed &rhs) const
{
	return (raw != rhs.raw);
}

Fixed	Fixed::operator+(Fixed const &rhs) const
{
	Fixed	result(this->toFloat() + rhs.toFloat());
	return (result);
}

Fixed	Fixed::operator-(Fixed const &rhs) const
{
	Fixed	result(this->toFloat() - rhs.toFloat());
	return (result);
}

Fixed	Fixed::operator*(Fixed const &rhs) const
{
	Fixed	result(this->toFloat() * rhs.toFloat());
	return (result);
}

Fixed	Fixed::operator/(Fixed const &rhs) const
{
	Fixed	result(this->toFloat() / rhs.toFloat());
	return (result);
}

Fixed&	Fixed::operator++()
{
	this->raw++; 
	return (*this);
}

Fixed&	Fixed::operator--()
{
	this->raw--; 
	return (*this);
}

Fixed	Fixed::operator++(int)
{
	Fixed tmp(*this);
	this->raw++; 
	return (tmp);
}

Fixed	Fixed::operator--(int)
{
	Fixed tmp(*this);
	this->raw--; 
	return (tmp);
}

Fixed& Fixed::min(Fixed& a, Fixed& b) {
    return (a < b) ? a : b;
}

Fixed& Fixed::max(Fixed& a, Fixed& b) {
    return (a > b) ? a : b;
}

Fixed const& Fixed::min(Fixed const& a, Fixed const& b) {
    return (a < b) ? a : b;
}

Fixed const& Fixed::max(Fixed const& a, Fixed const& b) {
    return (a > b) ? a : b;
}

std::ostream	&operator<<(std::ostream &out, const Fixed &obj)
{
	out << obj.toFloat();
	return out;
}

