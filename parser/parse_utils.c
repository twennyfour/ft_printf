/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 18:11:57 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/01 22:13:06 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <parser.h>

void	reset_format(t_data *d)
{
	ft_memset(&d->format, 0, sizeof(d->format));
	d->format.precision = -1;
}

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

void	set_value(t_data *d, int *n)
{
	if (*d->fmt == '*')
	{
		*n = va_arg(d->args, int);
		if (*n < 0)
		{
			d->format.minus = 1;
			*n = -*n;
		}
		d->fmt++;
		return ;
	}
	*n = 0;
	while (ft_isdigit(*d->fmt))
	{
		*n = *n * 10 + (*d->fmt - '0');
		d->fmt++;
	}
}

int	set_specifier(t_data *d)
{
	if (!in(SPECIFIERS, *d->fmt))
		return (-1);
	return (d->format.spec = *d->fmt++, 0);
}

void	resolve_flag_conflicts(t_data *d)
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
