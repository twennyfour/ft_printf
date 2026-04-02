/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 01:31:08 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 03:59:52 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
