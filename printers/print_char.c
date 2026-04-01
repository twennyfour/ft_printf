/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_char.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:38:40 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/01 02:31:40 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>

int	print_char(t_data *d, char c)
{
	if (in("%", c))
	{
		if (write(1, "%", 1) != 1)
			return (-1);
		return (++d->chars_written);
	}
	if (!d->format.minus)
		if (pad(d, 1) < 0)
			return (-1);
	if (write(1, &c, 1) != 1)
		return (-1);
	d->chars_written++;
	if (d->format.minus)
		if (pad(d, 1) < 0)
			return (-1);
	return (d->chars_written);
}
