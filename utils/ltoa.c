/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ltoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 14:49:46 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 23:43:55 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_digits(long long n)
{
	int	count;

	count = 0;
	if (n <= 0)
		count = 1;
	while (n != 0)
	{
		n /= 10;
		count++;
	}
	return (count);
}

static void	ltoa_convert(char *s, long long n, int len)
{
	if (n < 0)
	{
		*s = '-';
		n = -n;
	}
	while (n > 0)
	{
		*(s + --len) = (n % 10) + '0';
		n /= 10;
	}
}

char	*ltoa(long n)
{
	long long	nb;
	int			len;
	char		*s;

	nb = n;
	len = count_digits(nb);
	s = ft_calloc(len + 1, sizeof(char));
	if (!s)
		return (NULL);
	if (!nb)
	{
		*s = '0';
		return (s);
	}
	ltoa_convert(s, nb, len);
	return (s);
}
