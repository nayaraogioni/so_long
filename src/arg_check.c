/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg_check.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nogioni- <nogioni-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 14:23:35 by nayara            #+#    #+#             */
/*   Updated: 2025/01/29 14:50:29 by nogioni-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static const char	*get_filename(const char *path)
{
	const char	*filename;

	filename = ft_strrchr(path, '/');
	if (!filename)
		return (path);
	return (filename + 1);
}

static int	check_ext(const char *str)
{
	const char	*filename;
	char		*ext;
	int			len;

	filename = get_filename(str);
	ext = ".ber";
	len = ft_strlen(filename);
	if (len <= 4 || ft_strncmp(filename, ext, len) == 0)
		return (0);
	if (ft_strncmp(filename + len - 4, ext, 4) != 0)
		return (0);
	return (1);
}

int	arg_check(int ac, char **av)
{
	if (ac < 2)
		return (ft_printf("Error\nNo arguments\n"), 0);
	if (ac > 2)
		return (ft_printf("Error\nToo many arguments\n"), 0);
	if (!check_ext(av[1]))
		return (ft_printf("Error\nInvalid file\n"), 0);
	return (1);
}
