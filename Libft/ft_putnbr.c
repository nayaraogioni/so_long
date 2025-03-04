/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nogioni- <nogioni-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/29 19:38:41 by nogioni-          #+#    #+#             */
/*   Updated: 2024/07/05 17:12:28 by nogioni-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_putnbr(int n)
{
	int	mod;
	int	count;

	count = 0;
	if (n == -2147483648)
	{
		count += write(1, "-2147483648", 11);
	}
	else
	{
		if (n < 0)
		{
			count += write(1, "-", 1);
			n = n * -1;
		}
		if (n >= 10)
		{
			count += ft_putnbr(n / 10);
		}
		mod = (n % 10 + '0');
		count += ft_putchar(mod);
	}
	return (count);
}
