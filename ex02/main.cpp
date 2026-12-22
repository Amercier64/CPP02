/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amercier <amercier@student.42angouleme.fr  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 14:13:00 by amercier          #+#    #+#             */
/*   Updated: 2026/11/11 14:13:51 by amercier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Fixed.hpp"

int main() {
	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
	Fixed c;

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;

	std::cout << b << std::endl;

	std::cout << Fixed::max(a, b) << std::endl;

	std::cout << b << " * 2 = " << b * Fixed(2) << std::endl;
	std::cout << b << " / 2 = " << b / Fixed(2) << std::endl;
	std::cout << b << " + 25.04 = " << b + Fixed(25.04f) << std::endl;
	std::cout << b << " - 5.06 = " << b - Fixed(5.06f) << std::endl;


	a = Fixed(10.5f);
	c = Fixed(50.5f);
	std::cout << "a = " << a << std::endl;
	std::cout << "c = " << c << std::endl;
	if (a < c)
		std::cout << "a < c" << std::endl;
	else if (a >= c)
		std::cout << "a >= c" << std::endl;
	else if (a == c)
		std::cout << "a == c" << std::endl;
	else if (a != c)
		std::cout << "a != c" << std::endl;
	else
		std::cout << "miam" << std::endl;
	return 0;
}
