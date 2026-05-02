/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 18:11:57 by mleitao           #+#    #+#             */
/*   Updated: 2026/05/02 00:51:57 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parser_bonus.h"
#include "utils.h"

void	set_flags(t_data *d)
{
	char	flag;

	while (in(FLAGS, *d->fmt))
	{
		flag = *d->fmt;
		if (flag == '-')
			d->format.minus = 1;
		else if (flag == '0')
			d->format.zero = 1;
		else if (flag == '#')
			d->format.hash = 1;
		else if (flag == ' ')
			d->format.space = 1;
		else if (flag == '+')
			d->format.plus = 1;
		d->fmt++;
	}
}

void	set_width(t_data *d)
{
	if (*d->fmt == '*')
	{
		d->format.width = (long)va_arg(d->args, int);
		if (d->format.width < 0)
		{
			d->format.minus = 1;
			d->format.width = -d->format.width;
		}
		d->fmt++;
		return ;
	}
	d->format.width = 0;
	while (ft_isdigit(*d->fmt))
	{
		d->format.width = d->format.width * 10 + (*d->fmt - '0');
		d->fmt++;
	}
}

void	set_precision(t_data *d)
{
	if (*d->fmt == '*')
	{
		d->format.precision = (long)va_arg(d->args, int);
		if (d->format.precision < 0)
			d->format.precision = -1;
		d->fmt++;
		return ;
	}
	d->format.precision = 0;
	while (ft_isdigit(*d->fmt))
	{
		d->format.precision = d->format.precision * 10 + (*d->fmt - '0');
		d->fmt++;
	}
}

int	set_specifier(t_data *d)
{
	if (!in(SPECIFIERS, *d->fmt))
		return (-1);
	return (d->format.spec = *d->fmt++, 0);
}

void	normalize_format(t_data *d)
{
	if (d->format.minus)
		d->format.zero = 0;
	if (d->format.precision >= 0 && (in("diuxX", d->format.spec)))
		d->format.zero = 0;
	if (d->format.plus)
		d->format.space = 0;
	if (!(in("xX", d->format.spec)))
		d->format.hash = 0;
}
