/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asauvage <asauvage@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/08 17:35:23 by asauvage          #+#    #+#             */
/*   Updated: 2026/07/08 18:24:05 by asauvage         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <string>

class	Fixed {
	public:
		Fixed();
		Fixed(const Fixed& obj);
		~Fixed();
		Fixed&	operator=(const Fixed& rhs);
		int		getRawBits( void ) const;
		void	setRawBits( int const raw );
	private:
		int					value_;
		static const int	nb_fractional_bits_ = 8;
};

#endif
