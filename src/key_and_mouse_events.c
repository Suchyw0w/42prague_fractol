/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   keys_and_hooks_ops.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: osuchane <osuchane@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/02/23 17:38:02 by osuchane          #+#    #+#             */
/*   Updated: 2023/03/02 09:36:01 by osuchane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./../inc/fractol.h"

int	mouse_hook(int x, int y, t_vars *vars)
{
	vars->x_mouse = x;
	vars->y_mouse = y;
	fractal(vars);
	return (0);
}

int	key_hook(int keycode, t_vars *vars)
{
	if (keycode == KEY_ESC)
	{
		free_mlx(vars);
		exit(EXIT_SUCCESS);
	}
	else if (keycode == KEY_DOWN)
		vars->vert -= MOVE_DIST;
	else if (keycode == KEY_UP)
		vars->vert += MOVE_DIST;
	else if (keycode == KEY_RIGHT)
		vars->side -= MOVE_DIST;
	else if (keycode == KEY_LEFT)
		vars->side += MOVE_DIST;
	else if (keycode == KEY_A && vars->color >= COLOR_CHANGE)
		vars->color -= COLOR_CHANGE;
	else if (keycode == KEY_D && vars->color <= COLOR_MAX)
		vars->color += COLOR_CHANGE;
	fractal(vars);
	return (0);
}

int	mouse_click(int button, int x, int y, t_vars *vars)
{
	t_complex	c;
	double		n;

	mappoint(vars, &c, x, y);
	n = 0.0;
	if (button == KEY_SCROLLDOWN)
	{
		n = vars->mag * ZOOM;
		vars->mag += n;
		vars->side -= n * c.x / ((double)WIDTH * vars->mag) - n * c.x;
		vars->vert -= n * c.y / ((double)HEIGHT * vars->mag) - n * c.y;
	}
	else if (button == KEY_SCROLLUP)
	{
		if (vars->mag > 0.1)
			n = vars->mag * ZOOM;
		vars->mag -= n;
		vars->side += n * c.x / ((double)WIDTH * vars->mag) - n * c.x;
		vars->vert += n * c.y / ((double)HEIGHT * vars->mag) - n * c.y;
	}
	fractal(vars);
	return (0);
}

int	x_button(t_vars *vars)
{
	free_mlx(vars);
	exit(EXIT_SUCCESS);
	return (0);
}
