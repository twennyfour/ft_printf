/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_format.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 17:45:38 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/30 15:05:27 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parser.h"
#include "utils.h"

static void	reset_format(t_data *d)
{
	ft_bzero(&d->format, sizeof(d->format));
	d->format.precision = -1;
}

int	parse_format(t_data *d)
{
	const char	*start;

	start = d->fmt++;
	reset_format(d);
	set_flags(d);
	set_width(d);
	if (*d->fmt == '.')
	{
		d->fmt++;
		set_precision(d);
	}
	if (set_specifier(d))
	{
		d->fmt = start;
		return (-1);
	}
	normalize_format(d);
	return (0);
}
