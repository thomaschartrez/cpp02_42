/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 02:59:35 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/16 03:42:44 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
	// Pour l’arête (AB), calculez z1=AB⃗×AP⃗=(x2−x1)(y−y1)−(y2−y1)(x−x1)
	// Pour l’arête (BC), calculez z2=BC⃗×BP⃗  =(x3−x2)(y−y2)−(y3−y2)(x−x2)
	// Pour l’arête (CA), calculez z3=CA⃗×CP⃗  =(x1−x3)(y−y3)−(y1−y3)(x−x3)



	Fixed z1(((b.getX() - a.getX()) * (point.getY() - a.getY())) - ((b.getY() - a.getY()) * (point.getX() - a.getX())));
	Fixed z2(((c.getX() - b.getX()) * (point.getY() - b.getY())) - ((c.getY() - b.getY()) * (point.getX() - b.getX())));
	Fixed z3(((a.getX() - c.getX()) * (point.getY() - c.getY())) - ((a.getY() - c.getY()) * (point.getX() - c.getX())));
	
	if ((z1 > 0 && z2 > 0 && z3 > 0) || (z1 < 0 && z2 < 0 && z3 < 0))
		return true;
	else
		return false;
}
