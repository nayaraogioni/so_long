/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nogioni- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/02 11:45:35 by nogioni-          #+#    #+#             */
/*   Updated: 2024/05/02 14:03:14 by nogioni-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_inset(char c, char const *set)
{
	while (*set)
	{
		if (*set == c)
			return (1);
		++set;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*ptr;
	int		start;
	int		end;
	int		len;
	int		i;

	start = 0;
	while (s1[start] != '\0' && ft_inset(s1[start], set) != 0)
		++start;
	len = ft_strlen(s1);
	end = len - 1;
	while (end >= start && ft_inset(s1[end], set) != 0)
		--end;
	ptr = (char *)malloc(sizeof(char) * (end - start + 2));
	if (ptr == NULL)
		return (NULL);
	i = 0;
	while (start <= end)
		ptr[i++] = s1[start++];
	ptr[i] = '\0';
	return (ptr);
}
/*
int	main()
{
	char	str[] = "aaaHello, World!aaa";
	char	c[] = "a";

	printf("String antes: %s\n", str);
	printf("String depois: %s", ft_strtrim(str, c));
	return (0);
}
*/
