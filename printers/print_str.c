/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_str.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 02:13:27 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 02:19:33 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>

void	print_str(t_data *d)
{
	char	*str;
	int		len;
	int		padding;

	str = va_arg(d->args, char *);
	if (!str)
		str = "(null)";
	len = ft_strlen(str);
	if (d->format.precision >= 0 && d->format.precision < len)
		len = d->format.precision;
	padding = calculate_padding(d, len);
	if (!d->format.minus)
		d->chars_written += write_padding(' ', padding);
	d->chars_written += write(1, str, len);
	if (d->format.minus)
		d->chars_written += write_padding(' ', padding);
}
