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
#include <iostream>

Fixed::Fixed(void): _val(0) {
	std::cout << "Default constructor called" << std::endl;
	return ;
}

Fixed::Fixed(Fixed const & src) {
	std::cout << "Copy constructor called" << std::endl;
	*this = src;
	return ;
}

Fixed::Fixed(int const & src) {
	std::cout << "Int constructor called" << std::endl;
	this->_val = src;
	this->_val <<= this->_fractionnal_bits;
	return ;
}

Fixed::Fixed(float const & src) {
	std::cout << "Float constructor called" << std::endl;
	this->_val = (int) roundf(src * (1 << this->_fractionnal_bits));
	return ;
}

Fixed::~Fixed(void) {
	std::cout << "Destructor called" << std::endl;
	return ;
}

Fixed & Fixed::operator=(Fixed const & rhs) {
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
		this->_val = rhs._val;
	return (*this);
}

int Fixed::getRawBits(void) const {
	std::cout << "getRawBits member function called" << std::endl;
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

std::ostream & operator<<(std::ostream & o, Fixed const & fpn) {
	o << fpn.toFloat();
	return (o);
}
