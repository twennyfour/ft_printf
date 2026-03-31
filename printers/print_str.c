/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_str.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 02:13:27 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 22:41:15 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>

void	print_str(t_data *d, char *str)
{
	int		len;
	int		padding;

	if (!str)
		str = "(null)";
	len = ft_strlen(str);
	if (d->format.precision >= 0 && d->format.precision < len)
		len = d->format.precision;
	padding = calculate_padding(d->format.width, len);
	if (!d->format.minus)
		d->chars_written += write_padding(' ', padding);
	d->chars_written += write(1, str, len);
	if (d->format.minus)
		d->chars_written += write_padding(' ', padding);
}
