/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 01:31:08 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 16:44:57 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>

static void	init_data(t_data *d, const char *fmt)
{
	d->fmt = fmt;
	d->chars_written = 0;
}

int	ft_printf(const char *fmt, ...)
{
	t_data		d;

	init_data(&d, fmt);
	va_start(d.args, fmt);
	while (*d.fmt)
	{
		if (*d.fmt == '%')
		{
			if (parse_format(&d))
			{
				dispatch(&d);
				continue ;
			}
		}
		d.chars_written += write(1, d.fmt++, 1);
	}
	va_end(d.args);
	return (d.chars_written);
}
