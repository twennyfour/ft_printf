/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 01:31:08 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 00:52:11 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>
#include <utils.h>
#include <parser.h>
#include <dispatcher.h>

static void	init_data(t_data *d, const char *fmt)
{
	d->fmt = fmt;
	d->chars_written = 0;
}

#include <stdio.h>

static int	test_loop(t_data *d)
{
	char	*next;
	int		tmp;

	next = ft_strchr(d->fmt, '%');
	while (next)
	{
		tmp = writenstr(d->fmt, next - d->fmt);
		if (tmp < 0)
			return (-1);
		d->fmt = next;
		d->chars_written += tmp;
		tmp = parse_format(d);
		if (tmp)
			break ;
		tmp = dispatch(d);
		if (tmp)
			break ;
		next = ft_strchr(d->fmt, '%');
	}
	return (d->chars_written += writestr(d->fmt), tmp);
}

/*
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
		if (write(1, d->fmt++, 1) < 0)
		{
			error = -1;
			break ;
		}
		d->chars_written++;
	}
	return (d->chars_written += writestr(d->fmt), error);
}
*/

int	ft_printf(const char *fmt, ...)
{
	t_data		d;
	int			error;

	init_data(&d, fmt);
	va_start(d.args, fmt);
	error = test_loop(&d);
	va_end(d.args);
	if (error)
		return (-1);
	return (d.chars_written);
}
