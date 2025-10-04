/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_ops.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osuchane <osuchane@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/02/23 13:53:56 by osuchane          #+#    #+#             */
/*   Updated: 2023/03/02 09:31:08 by osuchane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./../inc/fractol.h"

void	init(t_complex *c, double a, double b)
{
	c->x = a;
	c->y = b;
}

void	add(t_complex *c, t_complex a, t_complex b)
{
	c->x = a.x + b.x;
	c->y = a.y + b.y;
}

void	sqr(t_complex *c, t_complex a)
{
	c->x = (a.x * a.x) - (a.y * a.y);
	c->y = 2 * a.x * a.y;
}

double	mod(t_complex a)
{
	return ((a.x * a.x + a.y * a.y));
}

void	mappoint(t_vars *vars, t_complex *c, int x, int y)
{
	c->x = (x / (double)PIXEL_SCALE + vars->side) / vars->mag;
	c->y = (y / (double)PIXEL_SCALE + vars->vert) / vars->mag;
}
