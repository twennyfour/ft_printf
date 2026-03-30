/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 18:11:57 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/30 23:19:18 by mleitao          ###   ########.fr       */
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

const char	*set_value(const char *fmt, int *n, va_list args, t_format *format)
{
	if (*fmt == '*')
	{
		*n = va_arg(args, int);
		if (*n < 0)
		{
			format->minus = 1;
			*n = -*n;
		}
		return (fmt + 1);
	}
	*n = 0;
	while (ft_isdigit(*fmt))
	{
		*n = *n * 10 + (*fmt - '0');
		fmt++;
	}
	return (fmt);
}

const char	*set_specifier(const char *fmt, t_format *format)
{
	if (!in(SPECIFIERS, *fmt))
		return (NULL);
	format->spec = *fmt;
	return (fmt + 1);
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
