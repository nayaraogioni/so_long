/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_init.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nayara <nayara@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 15:32:36 by nayara            #+#    #+#             */
/*   Updated: 2025/01/18 14:20:43 by nayara           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static int	check_array(char *array)
{
	int	i;

	i = 0;
	while (array[i])
	{
		if (array[i] == '\n' && array[i + 1] == '\n')
			return (ft_printf("Error\nMap has an empty line\n"), 0);
		if (array[i] != '1' && array[i] != '0' && array[i] != 'C'
			&& array[i] != 'E' && array[i] != 'P' && array[i] != '\n')
			return (ft_printf("Error\nMap has invalid characters.\
Allowed characters: 0, 1, P, C, E\n"), 0);
		i++;
	}
	return (1);
}

char	**get_matrix(int fd)
{
	char	**matrix;
	char	*line;
	char	*tmp;
	char	*map_array;

	line = get_next_line(fd);
	map_array = NULL;
	while (line)
	{
		tmp = ft_strjoin(map_array, line);
		free(line);
		free(map_array);
		line = get_next_line(fd);
		map_array = tmp;
	}
	if (!map_array)
		return (ft_printf("Error\nMap has an empty line\n"), NULL);
	if (!check_array(map_array))
		return (free(map_array), NULL);
	matrix = ft_split(map_array, '\n');
	free(map_array);
	if (!matrix)
		return (ft_printf("Error\nMemory allocation failed\n"), NULL);
	return (matrix);
}

int	count_rows(char **matrix)
{
	int	i;

	i = 0;
	while (matrix[i])
		i++;
	return (i);
}

t_point	player_position(char **matrix)
{
	int		i;
	int		j;
	t_point	point;

	i = 0;
	while (matrix[i])
	{
		j = 0;
		while (matrix[i][j])
		{
			if (matrix[i][j] == 'P')
			{
				point.x = i;
				point.y = j;
				return (point);
			}
			j++;
		}
		i++;
	}
	point.x = -1;
	point.y = -1;
	return (point);
}

int	count_characters(char **matrix, char c)
{
	int	i;
	int	j;
	int	count;

	i = 0;
	count = 0;
	while (matrix[i])
	{
		j = 0;
		while (matrix[i][j])
		{
			if (matrix[i][j] == c)
				count++;
			j++;
		}
		i++;
	}
	return (count);
}
