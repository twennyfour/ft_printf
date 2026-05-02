/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   io.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 17:49:31 by mleitao           #+#    #+#             */
/*   Updated: 2026/05/02 00:52:55 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

int	putnchar(char c, int n)
{
	int	count;

	count = 0;
	while (n--)
	{
		if (write(STDOUT_FILENO, &c, 1) < 0)
			return (-1);
		count++;
	}
	return (count);
}

int	putnstr(const char *s, int n)
{
	return (write(STDOUT_FILENO, s, n));
}
