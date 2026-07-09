/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asauvage <asauvage@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 13:25:33 by asauvage          #+#    #+#             */
/*   Updated: 2026/07/09 17:23:01 by asauvage         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed ( void ): value_(0) {
	return ;
}

Fixed::Fixed ( int nb ): value_(nb << nb_fractional_bits_) {
	return ;
}

Fixed::Fixed ( float nb ): value_(roundf(nb * ( 1 << nb_fractional_bits_))) {
	return ;
}

Fixed::~Fixed ( void ) {
	return ;
}

Fixed::Fixed ( const Fixed& obj) {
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

bool	Fixed::operator<(const Fixed& rhs) {
	return (this->value_ < rhs.value_);
}

bool	Fixed::operator>(const Fixed& rhs) {
	return (this->value_ > rhs.value_);
}

bool	Fixed::operator<=(const Fixed& rhs) {
	return (this->value_ <= rhs.value_);
}

bool	Fixed::operator>=(const Fixed& rhs) {
	return (this->value_ >= rhs.value_);
}

bool	Fixed::operator==(const Fixed& rhs) {
	return (this->value_ == rhs.value_);
}

bool	Fixed::operator!=(const Fixed& rhs) {
	return (this->value_ != rhs.value_);
}

Fixed	Fixed::operator+(const Fixed& rhs) {
	Fixed	res;

	long long	tmp = (long long)this->value_ + rhs.value_;

	res.setRawBits(tmp >> nb_fractional_bits_);
	return res;
}

Fixed	Fixed::operator-(const Fixed& rhs) {
	Fixed	res;

	long long	tmp = (long long)this->value_ - rhs.value_;

	res.setRawBits(tmp >> nb_fractional_bits_);
	return res;
}

Fixed	Fixed::operator*(const Fixed& rhs) {
	Fixed	res;

	long long	tmp = (long long)this->value_ * rhs.value_;

	res.setRawBits(tmp >> nb_fractional_bits_);
	return res;
}

Fixed	Fixed::operator/(const Fixed& rhs) {
	Fixed	res;

	long long	tmp = (long long)this->value_ / rhs.value_;

	res.setRawBits(tmp >> nb_fractional_bits_);
	return res;
}

Fixed&	Fixed::operator++( void ) {
	this->value_ += 1;
	return *this;
}

Fixed	Fixed::operator++( int ) {
	Fixed	old = *this;
	++(*this);
	return old;
}

Fixed&	Fixed::operator--( void ) {
	this->value_ -= 1;
	return *this;
}

Fixed	Fixed::operator--( int ) {
	Fixed	old = *this;
	--(*this);
	return old;
}

Fixed& Fixed::min ( Fixed& a, Fixed& b ) {
	return (a < b ? a : b);
}

const Fixed& Fixed::min ( const Fixed& a, const Fixed& b ) {
	return (a.value_ < b.value_ ? a : b);
}

Fixed& Fixed::max ( Fixed& a, Fixed& b ) {
	return (a > b ? a : b);
}

const Fixed& Fixed::max ( const Fixed& a, const Fixed& b ) {
	return (a.value_ > b.value_ ? a : b);
}
