/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asauvage <asauvage@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/08 17:56:30 by asauvage          #+#    #+#             */
/*   Updated: 2026/08/11 13:32:07 by asauvage         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed ( void ): value_(0) {
	std::cout << "Default constructor called\n";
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
	std::cout << "getRawBits member function called\n";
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
