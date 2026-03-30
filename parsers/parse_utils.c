/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 18:11:57 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/30 19:31:11 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <parsers.h>

void	reset_format(t_format *format)
{
	ft_memset(format, 0, sizeof(t_format));
	format->precision = -1;
}

const char	*set_flags(const char *fmt, t_format *format)
{
	while (in(FLAGS, *fmt))
	{
		if (*fmt == '-')
			format->minus = 1;
		else if (*fmt == '0')
			format->zero = 1;
		else if (*fmt == '#')
			format->hash = 1;
		else if (*fmt == ' ')
			format->space = 1;
		else if (*fmt == '+')
			format->plus = 1;
		fmt++;
	}
	return (fmt);
}

const char	*set_value(const char *fmt, int *n, va_list args)
{
	if (*fmt == '*')
	{
		*n = va_arg(args, int);
		return (++fmt);
	}
	*n = ft_atoi(fmt);
	if (*n)
		return (fmt + ft_strlen(ft_itoa(*n)));
	return (fmt);
}

const char	*set_specifier(const char *fmt, t_format *format)
{
	format->spec = *fmt;
	return (fmt);
}

void	resolve_flag_conflicts(t_format *format)
{
	if (format->minus)
		format->zero = 0;
	if (format->precision >= 0
		&& (format->spec == 'd' || format->spec == 'i'
			|| format->spec == 'u' || format->spec == 'x'
			|| format->spec == 'X'))
		format->zero = 0;
	if (format->plus)
		format->space = 0;
	if (!(format->spec == 'x' || format->spec == 'X'))
		format->hash = 0;
}
