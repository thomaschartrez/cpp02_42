/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 02:59:43 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/16 03:26:14 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"
#include <iostream>

class Point {
	public:
		Point();
		Point(float const x, float const y);
		Point(Point const &src);
		~Point();

		Point&	operator=(Point const &rSym);
		
		Fixed const	getX() const;
		Fixed const	getY() const;
	private:
		Fixed const	x;
		Fixed const	y;
};

std::ostream&	operator<<(std::ostream &o, Point const &rSym);

#endif