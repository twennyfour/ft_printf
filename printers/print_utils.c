/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:40:51 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/01 03:05:14 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>

int	calculate_padding(int width, int len)
{
	if (width > len)
		return (width - len);
	return (0);
}

int	write_padding(char c, int n)
{
	int	count;

	count = 0;
	while (n--)
	{
		if (write(1, &c, 1) != 1)
			return (-1);
		count++;
	}
	return (count);
}

int	pad(t_data *d, int len)
{
	int	padding;
	int	chars_written;

	padding = calculate_padding(d->format.width, len);
	chars_written = write_padding(' ', padding);
	if (chars_written != padding)
		return (-1);
	d->chars_written += chars_written;
	return (d->chars_written);
}
