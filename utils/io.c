/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   io.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 17:49:31 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 03:56:13 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <utils.h>

int	writenchar(char c, int n)
{
	int	count;

	count = 0;
	while (n--)
	{
		if (write(FD, &c, 1) < 0)
			return (-1);
		count++;
	}
	return (count);
}

int	writestr(const char *s)
{
	return (write(FD, s, ft_strlen(s)));
}

int	writenstr(const char *s, int n)
{
	return (write(FD, s, n));
}
