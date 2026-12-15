/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amercier <amercier@student.42angouleme.fr  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 14:13:24 by amercier          #+#    #+#             */
/*   Updated: 2026/11/11 14:13:51 by amercier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# define FRAC_BITS 8

class Fixed {

private:
	static const int	_fractionnal_bits = FRAC_BITS;
	int					_val;

public:

	void	setRawBits(int const raw);
	Fixed(int const & src);
	Fixed(void);
	Fixed(int const & src);
	Fixed(float const & src);
	Fixed(Fixed const & src);
	~Fixed(void);

	Fixed & operator=(Fixed const & rhs);

	int		getRawBits(void) const;
	void	setRawBits(int const raw);
	float	toFloat(void) const;
	int		toInt(void) const;
};

std::ostream & operator<<(std::ostream & o, Fixed const & fpn);

#endif
