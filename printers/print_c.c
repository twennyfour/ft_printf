/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_c.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:38:40 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/03 00:43:03 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>
#include <utils.h>

int	print_c(t_data *d, char c)
{
	int	chars_written;

	if (c == '%')
	{
		chars_written = putnchar(c, 1);
		if (chars_written < 0)
			return (-1);
		d->chars_written += chars_written;
		return (0);
	}
	if (!d->format.minus)
		if (apply_width(d, 1) < 0)
			return (-1);
	if (putnchar(c, 1) != 1)
		return (-1);
	d->chars_written++;
	if (d->format.minus)
		if (apply_width(d, 1) < 0)
			return (-1);
	return (0);
}
