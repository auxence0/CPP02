/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asauvage <asauvage@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/08 18:27:20 by asauvage          #+#    #+#             */
/*   Updated: 2026/07/08 19:15:35 by asauvage         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <cmath>

class	Fixed {
	public:
		Fixed();
		Fixed( int nb );
		Fixed( float nb );
		Fixed(const Fixed& obj);
		~Fixed();
		Fixed&	operator=(const Fixed& rhs);
		int		getRawBits( void ) const;
		void	setRawBits( int const raw );
		float	toFloat ( void ) const;
		int		toInt ( void ) const;
	private:
		int					value_;
		static const int	nb_fractional_bits_ = 8;
};

std::ostream&	operator<<(std::ostream& out, const Fixed& rhs);

#endif