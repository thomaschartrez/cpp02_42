/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 02:59:39 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/16 03:35:48 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point() : x(0) , y(0){
}

Point::Point(float const x, float const y)  : x(x) , y(y){
}

Point::Point(Point const &src){
    
}
Point::~Point(){
    
}

Point&	Point::operator=(Point const &rSym){
    
}

Fixed const	Point::getX() const{
    return this->x;
}

Fixed const	Point::getY() const{
    return this->y;
}

std::ostream&	operator<<(std::ostream &o, Point const &rSym){
    o << rSym.getX() << " " << rSym.getY() << std::endl;
    return o;
}
