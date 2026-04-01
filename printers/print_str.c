/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_str.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 02:13:27 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/01 03:51:42 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>

int	print_str(t_data *d, char *str)
{
	int	len;

	if (!str)
		str = "(null)";
	len = ft_strlen(str);
	if (d->format.precision >= 0 && d->format.precision < len)
		len = d->format.precision;
	if (!d->format.minus)
		if (pad(d, len) < 0)
			return (-1);
	if (write(1, str, len) != len)
		return (-1);
	d->chars_written += len;
	if (d->format.minus)
		if (pad(d, len) < 0)
			return (-1);
	return (0);
}
