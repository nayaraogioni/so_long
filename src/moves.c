/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moves.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nayara <nayara@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:17:10 by nayara            #+#    #+#             */
/*   Updated: 2025/01/22 19:19:21 by nayara           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	move_player(t_game *game, int x, int y, char *texture)
{
	t_point	pos;
	char	**matrix;

	matrix = game->map->matrix;
	pos = game->map->p_position;
	if (matrix[pos.x + x][pos.y + y] == 'C')
	{
		matrix[pos.x + x][pos.y + y] = '0';
		game->map->c_count--;
	}
	if (matrix[pos.x][pos.y] == 'E')
		put_tile(game, "./textures/e.xpm", pos.y * PIXEL, pos.x * PIXEL);
	else
		put_tile(game, "./textures/0.xpm", pos.y * PIXEL, pos.x * PIXEL);
	put_tile(game, texture, (pos.y + y) * PIXEL, (pos.x + x) * PIXEL);
}

void	handle_movement(t_game *game, int x, int y, char *texture)
{
	t_point	pos;
	char	**matrix;

	matrix = game->map->matrix;
	pos = game->map->p_position;
	if (matrix[pos.x + x][pos.y + y] == '1')
		return ;
	move_player(game, x, y, texture);
	game->move_count++;
	game->map->p_position.x += x;
	game->map->p_position.y += y;
	ft_printf("Counter: %d\n", game->move_count);
	if (matrix[pos.x + x][pos.y + y] == 'E' && game->map->c_count == 0)
	{
		ft_printf("Congratulations, you completed the game :)\n");
		close_window(game);
	}
}
