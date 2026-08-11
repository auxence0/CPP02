/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asauvage <asauvage@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/08 18:50:44 by asauvage          #+#    #+#             */
/*   Updated: 2026/08/11 15:54:07 by asauvage         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed ( void ): value_(0) {
	std::cout << "Default constructor called\n";
	return ;
}

Fixed::Fixed ( int nb ): value_(nb << nb_fractional_bits_) {
	std::cout << "Int constructor called\n";
	return ;
}

Fixed::Fixed ( float nb ): value_(roundf(nb * ( 1 << nb_fractional_bits_))) {
	std::cout << "Float constructor called\n";
	return ;
}

Fixed::~Fixed ( void ) {
	std::cout << "Destructor called\n";
	return ;
}

Fixed::Fixed ( const Fixed& obj) {
	std::cout << "Copy constructor called\n";
	*this = obj;
	return ;
}

int	Fixed::getRawBits ( void ) const {
	return value_;
}

void	Fixed::setRawBits ( int const raw ) {
	value_ = raw;
}

Fixed&	Fixed::operator= ( const Fixed& rhs ) {
	std::cout << "Copy assignement operator called\n";
	this->value_ = rhs.getRawBits();
	return *this;
}

float	Fixed::toFloat ( void ) const {
	return ((float)value_ / ( 1 << nb_fractional_bits_));
}

int	Fixed::toInt ( void ) const {
	return (value_ >> nb_fractional_bits_);
}

std::ostream&	operator<<(std::ostream& out, const Fixed& rhs) {
	out << rhs.toFloat();
	return out;
}