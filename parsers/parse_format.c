/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_format.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 17:45:38 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/30 23:22:23 by mleitao          ###   ########.fr       */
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
}
*/

const char	*parse_format(const char *fmt, va_list args)
{
	t_format	format;

	reset_format(&format);
	fmt = set_flags(fmt, &format);
	fmt = set_value(fmt, &format.width, args, &format);
	if (*fmt == '.')
	{
		fmt++;
		if (!in(NUMBERS, *fmt) && *fmt != '*')
			format.precision = 0;
		else
			fmt = set_value(fmt, &format.precision, args, &format);
	}
	fmt = set_specifier(fmt, &format);
	if (!fmt)
		return (NULL);
	resolve_flag_conflicts(&format);
	return (fmt);
}
