/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_format.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 17:45:38 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/01 02:09:30 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <parser.h>

int	parse_format(t_data *d)
{
	const char	*start;

	start = d->fmt++;
	reset_format(d);
	set_flags(d);
	set_value(d, &d->format.width);
	if (*d->fmt == '.')
	{
		d->fmt++;
		set_value(d, &d->format.precision);
	}
	set_specifier(d);
	if (!d->format.spec)
	{
		d->fmt = start;
		return (-1);
	}
	resolve_flag_conflicts(d);
	return (0);
}
