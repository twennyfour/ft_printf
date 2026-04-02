/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ultoa.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 01:21:16 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 01:27:32 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <utils.h>

static int	ft_ndigits(unsigned long n, unsigned long rlen)
{
	size_t	len;

	len = (n == 0);
	while (n)
	{
		len++;
		n /= rlen;
	}
	return (len);
}

char	*ultoa(unsigned long n, const char *base)
{
	int		rlen;
	int		len;
	char	*res;
	char	*end;

	rlen = ft_strlen(base);
	len = ft_ndigits(n, rlen);
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	end = res + len;
	*end-- = '\0';
	while (end >= res)
	{
		*end-- = base[n % rlen];
		n /= rlen;
	}
	return (res);
}
