/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ultoa_base.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 01:21:16 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 03:29:34 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <utils.h>

static int	get_len(unsigned long n, int base)
{
	int	len;

	len = 1;
	while (n >= (unsigned long)base)
	{
		n /= base;
		len++;
	}
	return (len);
}

char	*ultoa_base(unsigned long n, int base, int uppercase)
{
	char	*str;
	char	*digits;
	int		len;

	if (base < 2 || base > 16)
		return (NULL);
	if (uppercase)
		digits = "0123456789ABCDEF";
	else
		digits = "0123456789abcdef";
	len = get_len(n, base);
	str = ft_calloc(len + 1, sizeof(char *));
	if (!str)
		return (NULL);
	while (len--)
	{
		str[len] = digits[n % base];
		n /= base;
	}
	return (str);
}
