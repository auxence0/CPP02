/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asauvage <asauvage@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/20 15:52:46 by asauvage          #+#    #+#             */
/*   Updated: 2026/07/21 11:53:34 by asauvage         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

class	Point {
	public:
		Point();
		Point(const float x, const float y);
		Point(const Point& obj);
		~Point();
		Point&	operator=( const Point& rhs );
	private:
		const Fixed	x;
		const Fixed	y;
};