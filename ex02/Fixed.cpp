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

Fixed::Fixed(void): _val(0) {
	return ;
}

Fixed::Fixed(int const & src) {
	this->_val = src;
	this->_val <<= this->_fractionnal_bits;
	return ;
}

Fixed::Fixed(float const & src) {
	this->_val = (int) roundf(src * (1 << this->_fractionnal_bits));
	return ;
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

	ret = _val / (float) (1 << _fractionnal_bits);
	return (ret);
}

int Fixed::toInt(void) const {
	int	ret;
	
	ret = _val;
	ret >>= _fractionnal_bits;
	return (ret);
}

bool Fixed::operator>(Fixed const & rhs) const {
	return (this->_val > rhs.getRawBits());
}

bool Fixed::operator<(Fixed const & rhs) const {
	return (rhs > *this);
}

bool Fixed::operator>=(Fixed const & rhs) const {
	return (!(*this < rhs));
}

bool Fixed::operator<=(Fixed const & rhs) const {
	return (!(*this > rhs));
}

bool Fixed::operator==(Fixed const & rhs) const {
	return (this->_val == rhs.getRawBits());
}

bool Fixed::operator!=(Fixed const & rhs) const {
	return (!(*this == rhs));
}

Fixed Fixed::operator+(Fixed const & rhs) const {
	Fixed	ret;

	ret.setRawBits(this->_val + rhs.getRawBits());
	return (ret);
}

Fixed Fixed::operator-(Fixed const & rhs) const {
	Fixed	ret;

	ret.setRawBits(this->_val - rhs.getRawBits());
	return (ret);
}

Fixed Fixed::operator*(Fixed const & rhs) const {
	long	tmp;
	Fixed	ret;

	tmp = ((long) (this->_val) * rhs.getRawBits()) >> this->_fractionnal_bits;
	ret.setRawBits((int) tmp);
	return (ret);
}

Fixed Fixed::operator/(Fixed const & rhs) const {
	long	tmp;
	Fixed	ret;

	tmp = (((long) (this->_val)) << this->_fractionnal_bits) / rhs.getRawBits();
	ret.setRawBits((int) tmp);
	return (ret);
}

Fixed & Fixed::operator++(void) {
	++this->_val;
	return (*this);
}

Fixed Fixed::operator++(int) const {
	Fixed	old(*this);

	++old;
	return (old);
}

Fixed & Fixed::operator--(void) {
	--this->_val;
	return (*this);
}

Fixed Fixed::operator--(int) const {
	Fixed	old(*this);

	--old;
	return (old);
}

Fixed & Fixed::min(Fixed & a, Fixed & b) {
	return ((a < b) ? a : b);
}

Fixed const & Fixed::min(Fixed const & a, Fixed const & b) {
	return ((a < b) ? a : b);
}

Fixed & Fixed::max(Fixed & a, Fixed & b) {
	return ((a > b) ? a : b);
}

Fixed const & Fixed::max(Fixed const & a, Fixed const & b) {
	return ((a > b) ? a : b);
}

std::ostream & operator<<(std::ostream & o, Fixed const & fpn) {
	o << fpn.toFloat();
	return (o);
}
