/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 01:31:08 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/01 03:03:59 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>

static void	init_data(t_data *d, const char *fmt)
{
	d->fmt = fmt;
	d->chars_written = 0;
}

static int	inner_loop(t_data *d)
{
	int	error;

	error = 0;
	while (*d->fmt)
	{
		if (*d->fmt == '%')
		{
			error = parse_format(d);
			if (error)
				break ;
			error = dispatch(d);
			if (error)
				break ;
			continue ;
		}
		if (write(1, d->fmt, 1) != 1)
		{
			error = -1;
			break ;
		}
		d->chars_written++;
		d->fmt++;
	}
	return (error);
}

int	ft_printf(const char *fmt, ...)
{
	t_data		d;
	int			error;

	init_data(&d, fmt);
	va_start(d.args, fmt);
	error = inner_loop(&d);
	va_end(d.args);
	if (error)
		return (-1);
	return (d.chars_written);
}
