/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nogioni- <nogioni-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/11 17:44:11 by nogioni-          #+#    #+#             */
/*   Updated: 2025/02/11 17:44:12 by nogioni-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	chr;

	if (s == NULL)
		return (NULL);
	chr = (char)c;
	while (*s != '\0' && *s != chr)
		++s;
	if (*s == chr)
		return ((char *)(s));
	return (NULL);
}

/*
char	*ft_strchr(const char *s, int c)
{
	while (*s)
	{
		if (*s == (char)c)
		{
			return ((char *)s);
		}
		s++;
	}
	if ((char)c == '\0')
		return ((char *)s);
	return (NULL);
}

int	main()
{
	char	str[] = "Nayara";
	int	a;

	a = '\0';
	printf("%s", ft_strchr(str, a));
	return (0);
}
*/
