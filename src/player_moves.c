/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player_moves.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nayara <nayara@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 14:36:22 by nayara            #+#    #+#             */
/*   Updated: 2025/01/18 14:36:31 by nayara           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	press_down(t_game *game)
{
	handle_movement(game, 1, 0, "./textures/p.xpm");
}

void	press_up(t_game *game)
{
	handle_movement(game, -1, 0, "./textures/p.xpm");
}

void	press_left(t_game *game)
{
	handle_movement(game, 0, -1, "./textures/p.xpm");
}

void	press_right(t_game *game)
{
	handle_movement(game, 0, 1, "./textures/p.xpm");
}
