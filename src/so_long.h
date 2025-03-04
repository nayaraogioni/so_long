/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nayara <nayara@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:38:54 by nayara            #+#    #+#             */
/*   Updated: 2025/01/18 14:39:42 by nayara           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "../Libft/libft.h"
# include "../minilibx-linux/mlx.h"
# include <fcntl.h>
# include <X11/keysym.h>
# include <X11/X.h>

# define PIXEL 32

typedef struct s_point
{
	int	x;
	int	y;
}	t_point;

typedef struct s_map
{
	char	**matrix;
	int		row;
	int		column;
	t_point	p_position;
	int		p_count;
	int		c_count;
	int		e_count;
}	t_map;

typedef struct s_image
{
	void	*img_ptr;
	char	*addr;
	int		bpp;
	int		line_len;
	int		endian;
	t_point	tile_pos;
}	t_image;

typedef struct s_game
{
	void	*mlx;
	void	*window;
	t_map	*map;
	t_image	*img;
	int		move_count;
}	t_game;

int		arg_check(int ac, char **av);
t_map	*init_map(char *filename);
void	init_tmp(t_map *tmp, t_map *map);
t_game	*init_game(t_map *map);
char	**get_matrix(int fd);
int		count_rows(char **matrix);
t_point	player_position(char **matrix);
int		count_characters(char **matrix, char c);
int		map_is_valid(t_map *map);
int		map_is_rectangle(t_map *map);
int		map_is_surrounded_by_walls(t_map *map);
int		path_is_valid(t_map *map);
int		close_window(t_game *game);
void	render(t_game *game);
void	put_tile(t_game *game, char *path, int x, int y);
void	free_map_matrix(char **matrix);
void	free_map_struct(t_map *map);
void	free_structs(t_game *game);
int		key_input(int keysym, t_game *game);
void	press_up(t_game *game);
void	press_down(t_game *game);
void	press_left(t_game *game);
void	press_right(t_game *game);
void	handle_movement(t_game *game, int x, int y, char *texture);
void	move_player(t_game *game, int x, int y, char *texture);

#endif
