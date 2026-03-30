/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 01:31:08 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 00:36:36 by mleitao          ###   ########.fr       */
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
	t_data		data;
	int			count;

	count = 0;
	init_data(&data, fmt);
	va_start(data.args, fmt);
	while (*data.fmt)
	{
		if (*data.fmt == '%')
		{
			if (parse_format(&data))
			{
				//print_format(&data);
				continue ;
			}
		}
		count += write(1, data.fmt++, 1);
	}
	count += data.chars_written;
	va_end(data.args);
	return (count);
}
