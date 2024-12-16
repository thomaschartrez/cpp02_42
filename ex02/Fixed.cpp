/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 02:35:11 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/16 02:57:42 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <math.h>

Fixed::Fixed() : _value(0) {}

Fixed::Fixed(Fixed const &src) {
	*this = src;
}

Fixed::Fixed(const int n) {
	this->_value = n << _bits;
}

Fixed::Fixed(const float f) : _value(f) {
	this->_value = roundf(f * (1 << _bits));
}

Fixed::~Fixed() {
}

Fixed&	Fixed::operator=(Fixed const &rSym) {
	if (this != &rSym)
		this->_value = rSym.getRawBits();
	return *this;
}

Fixed	Fixed::operator+(Fixed const &rSym) const {
	return Fixed(this->toFloat() + rSym.toFloat());
}

Fixed	Fixed::operator-(Fixed const &rSym) const {
	return Fixed(this->toFloat() - rSym.toFloat());
}

Fixed	Fixed::operator*(Fixed const &rSym) const {
	return Fixed(this->toFloat() * rSym.toFloat());
}

Fixed	Fixed::operator/(Fixed const &rSym) const {
	return Fixed(this->toFloat() / rSym.toFloat());
}

bool	Fixed::operator<(Fixed const &rSym) const {
	if (this->getRawBits() < rSym.getRawBits())
		return true;
	return false;
}

bool	Fixed::operator>(Fixed const &rSym) const {
	if (this->getRawBits() > rSym.getRawBits())
		return true;
	return false;
}

bool	Fixed::operator<=(Fixed const &rSym) const {
	if (this->getRawBits() <= rSym.getRawBits())
		return true;
	return false;
}

bool	Fixed::operator>=(Fixed const &rSym) const {
	if (this->getRawBits() >= rSym.getRawBits())
		return true;
	return false;
}

bool	Fixed::operator==(Fixed const &rSym) const {
	if (this->getRawBits() == rSym.getRawBits())
		return true;
	return false;
}

bool	Fixed::operator!=(Fixed const &rSym) const {
	if (this->getRawBits() != rSym.getRawBits())
		return true;
	return false;
}

Fixed&	Fixed::operator++() {
	this->_value++;
	return *this;
}

Fixed	Fixed::operator++(int) {
	Fixed	tmp(*this);

	operator++();
	return tmp;
}

Fixed&	Fixed::operator--() {
	this->_value--;
	return *this;
}

Fixed	Fixed::operator--(int) {
	Fixed	tmp(*this);

	operator--();
	return tmp;
}

int		Fixed::getRawBits() const {
	return this->_value;
}

void	Fixed::setRawBits(int const raw) {
	this->_value = raw;
}

float	Fixed::toFloat() const {
	return (float)this->_value / (float)(1 << _bits);
}

int		Fixed::toInt() const {
	return this->_value >> _bits;
}

Fixed &	Fixed::min(Fixed &a, Fixed &b) {
	if (a < b)
		return a;
	return b;
}

Fixed const &	Fixed::min(Fixed const &a, Fixed const &b) {
	if (a < b)
		return a;
	return b;
}

Fixed &	Fixed::max(Fixed &a, Fixed &b) {
	if (a > b)
		return a;
	return b;
}

Fixed const &	Fixed::max(Fixed const &a, Fixed const &b) {
	if (a > b)
		return a;
	return b;
}

std::ostream&	operator<<(std::ostream& o, Fixed const &rSym) {
	o << rSym.toFloat();
	return o;
}