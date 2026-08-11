/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asauvage <asauvage@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 13:25:44 by asauvage          #+#    #+#             */
/*   Updated: 2026/08/11 17:54:04 by asauvage         ###   ########.fr       */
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
		Fixed( const Fixed& obj );
		~Fixed();
		Fixed&			operator=( const Fixed& rhs );
		bool			operator<( const Fixed& rhs ) const ;
		bool			operator>( const Fixed& rhs )const ;
		bool			operator<=( const Fixed& rhs )const ;
		bool			operator>=( const Fixed& rhs )const ;
		bool			operator==( const Fixed& rhs )const ;
		bool			operator!=( const Fixed& rhs )const ;
		Fixed			operator+( const Fixed& rhs )const ;
		Fixed			operator-( const Fixed& rhs )const ;
		Fixed			operator*( const Fixed& rhs )const ;
		Fixed			operator/( const Fixed& rhs )const ;
		Fixed&			operator++( void );
		Fixed			operator++( int );
		Fixed&			operator--( void );
		Fixed			operator--( int );
		int				getRawBits( void ) const;
		void			setRawBits( int const raw );
		float			toFloat( void ) const;
		int				toInt( void ) const;
		static	Fixed&			min ( Fixed& a, Fixed& b );
		static const	Fixed&	min ( const Fixed& a, const Fixed& b );
		static	Fixed&			max ( Fixed& a, Fixed& b );
		static const	Fixed&	max ( const Fixed& a, const Fixed& b );
	private:
		int					value_;
		static const int	nb_fractional_bits_ = 8;
};

std::ostream&	operator<<( std::ostream& out, const Fixed& rhs );

#endif