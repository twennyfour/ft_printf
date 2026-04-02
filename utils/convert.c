/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 14:49:46 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 14:33:10 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <utils.h>

static size_t	count_digits(long long n)
{
	size_t	count;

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

static size_t	get_len(unsigned long n, int base)
{
	size_t	len;

	len = 1;
	while (n >= (unsigned long)base)
	{
		n /= base;
		len++;
	}
	return (len);
}

char	*ltoa(long n)
{
	long long	nb;
	size_t		len;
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

char	*ultoa_base(unsigned long n, int base, int uppercase)
{
	char	*str;
	char	*digits;
	size_t	len;

	if (base < 2 || base > 16)
		return (NULL);
	if (uppercase)
		digits = "0123456789ABCDEF";
	else
		digits = "0123456789abcdef";
	len = get_len(n, base);
	str = ft_calloc(len + 1, sizeof(char));
	if (!str)
		return (NULL);
	while (len--)
	{
		str[len] = digits[n % base];
		n /= base;
	}
	return (str);
}
