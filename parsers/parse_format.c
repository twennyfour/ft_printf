/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_format.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 17:45:38 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 00:36:28 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <parsers.h>

/*
static void	print_format(t_format *format)
{
	printf("minus -> %d\n", format->minus);
	printf("zero -> %d\n", format->zero);
	printf("hash -> %d\n", format->hash);
	printf("plus -> %d\n", format->plus);
	printf("space -> %d\n", format->space);
	printf("width -> %d\n", format->width);
	printf("precision -> %d\n", format->precision);
	printf("spec -> %c\n", format->spec);
} */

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
		if (!in(NUMBERS, *d->fmt) && *d->fmt != '*')
			d->format.precision = 0;
		else
			set_value(d, &d->format.precision);
	}
	set_specifier(d);
	if (!d->format.spec)
	{
		d->fmt = start;
		return (0);
	}
	resolve_flag_conflicts(d);
	return (1);
}
