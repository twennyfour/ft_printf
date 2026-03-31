/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_char.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:38:40 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 02:18:48 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>

void	print_char(t_data *d)
{
	char	c;
	int		padding;

	c = (char)va_arg(d->args, int);
	padding = calculate_padding(d, 1);
	if (!d->format.minus)
		d->chars_written += write_padding(' ', padding);
	d->chars_written += write(1, &c, 1);
	if (d->format.minus)
		d->chars_written += write_padding(' ', padding);
}
