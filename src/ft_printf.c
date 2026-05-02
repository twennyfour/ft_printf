/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 01:31:08 by mleitao           #+#    #+#             */
/*   Updated: 2026/05/02 00:51:35 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "core_bonus.h"
#include "dispatcher_bonus.h"
#include "parser_bonus.h"
#include "utils.h"

static void	init_data(t_data *d, const char *fmt)
{
	d->fmt = fmt;
	d->chars_written = 0;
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
	t_data	d;
	int		error;

	init_data(&d, fmt);
	va_start(d.args, fmt);
	error = inner_loop(&d);
	va_end(d.args);
	if (error)
		return (-1);
	return (d.chars_written);
}
