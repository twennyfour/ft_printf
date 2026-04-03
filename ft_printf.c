/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 01:31:08 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/03 01:57:13 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <core.h>
#include <utils.h>
#include <parser.h>
#include <printers.h>

static void	init_data(t_data *d, const char *fmt)
{
	d->fmt = fmt;
	d->chars_written = 0;
}

static int	dispatch(t_data *d)
{
	char	spec;

	spec = d->format.spec;
	if (spec == 'c')
		return (print_c(d, va_arg(d->args, int)));
	else if (spec == 's')
		return (print_s(d, va_arg(d->args, char *)));
	else if (spec == '%')
		return (print_c(d, spec));
	else if (spec == 'd' || spec == 'i')
		return (print_diu(d, (long)va_arg(d->args, int), 1));
	else if (spec == 'u')
		return (print_diu(d, (unsigned long)va_arg(d->args, unsigned int), 0));
	else if (spec == 'x')
		return (print_xx(d, va_arg(d->args, unsigned int), 0));
	else if (spec == 'X')
		return (print_xx(d, va_arg(d->args, unsigned int), 1));
	else if (spec == 'p')
		return (print_p(d, va_arg(d->args, void *)));
	else
		return (-1);
}

static int	inner_logic(t_data *d, char *next)
{
	int	written;

	written = putnstr(d->fmt, next - d->fmt);
	if (written < 0)
		return (-1);
	d->chars_written += written;
	d->fmt = next;
	if (parse_format(d) < 0)
	{
		if (putnstr(d->fmt++, 1) < 0)
			return (-1);
		d->chars_written++;
		return (0);
	}
	if (dispatch(d) < 0)
		return (-1);
	return (0);
}

static int	inner_loop(t_data *d)
{
	char	*next;
	int		written;

	while (1)
	{
		next = ft_strchr(d->fmt, '%');
		if (!next)
			break ;
		if (inner_logic(d, next) < 0)
			return (-1);
	}
	written = putnstr(d->fmt, ft_strlen(d->fmt));
	if (written < 0)
		return (-1);
	return (d->chars_written += written, 0);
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
