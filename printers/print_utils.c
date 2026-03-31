/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:40:51 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 02:18:31 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>

int	calculate_padding(t_data *d, int value)
{
	if (d->format.width > value)
		return (d->format.width - value);
	return (0);
}

int	write_padding(char c, int n)
{
	int	count;

	count = 0;
	while (n--)
		count += write(1, &c, 1);
	return (count);
}
