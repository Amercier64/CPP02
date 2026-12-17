/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amercier <amercier@student.42angouleme.fr  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 14:13:45 by amercier          #+#    #+#             */
/*   Updated: 2026/11/11 14:13:51 by amercier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>

static int	get_decimal_part(float const src);
static float to_decimal_part(int const src);
static int	my_pow(int const nb, int const exponent);

Fixed::Fixed(void): _val(0) {
	return ;
}

Fixed::Fixed(int const & src) {
	src << FRAC_BITS;
	this->_val = src;
	return ;
}

Fixed::Fixed(float const & src) {
	int	int_part;
	int	decimal_part;

	int_part = (int) src;
	decimal_part = get_decimal_part(src);
}

Fixed::Fixed(Fixed const & src) {
	*this = src;
	return ;
}

Fixed::~Fixed(void) {
	return ;
}

Fixed & Fixed::operator=(Fixed const & rhs) {
	if (this != &rhs)
		this->_val = rhs.getRawBits();
	return (*this);
}

int Fixed::getRawBits(void) const {
	return (_val);
}

void Fixed::setRawBits(int const raw) {
	_val = raw;
	return ;
}

float Fixed::toFloat(void) const {
	float	ret;
	float	decimal_part;
	int		mask;

	mask = my_pow(2,FRAC_BITS) - 1;
	decimal_part = to_decimal_part(_val & mask);
	ret = this->toInt() + decimal_part;
	return (ret);
}

int Fixed::toInt(void) const {
	int	ret;
	
	ret = _val;
	ret >> FRAC_BITS;
	return (ret);
}

std::ostream & operator<<(std::ostream & o, Fixed const & fpn) {
	o << fpn.toFloat();
	return (o);
}

static int	get_decimal_part(float const src)
{
	int		remainder;
	int		ret;
	float	decimal_part;

	decimal_part = std::modff(src, NULL);
	for (int i = 0; i < FRAC_BITS; i++)
		decimal_part *= 10;
	ret = (int) decimal_part;
	remainder = ret % 10;
	while (remainder == 0)
	{
		ret /= 10;
		remainder = ret % 10;
	}
	return (ret);
}

static float to_decimal_part(int const src)
{
	float	ret;

	ret = src;
	while (ret > 1)
		ret /= 10;
	return (ret);
}

static int	my_pow(int const nb, int const exponent)
{
	int	ret;

	ret = 1;
	for (int i = 0; i < exponent; i++)
		ret *= nb;
	return (ret);
}
