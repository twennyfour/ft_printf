/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 01:31:08 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/30 19:38:03 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>

static int	is_format_valid(const char *fmt)
{
	while (!in(SPECIFIERS, *(++fmt)))
		;
	if (in(SPECIFIERS, *fmt))
		return (1);
	return (0);
}

int	ft_printf(const char *fmt, ...)
{
	va_list	args;
	int		count;

	count = 0;
	va_start(args, fmt);
	while (*fmt)
	{
		if (*fmt == '%' && is_format_valid(fmt))
		{
			fmt = parse_format(++fmt, args);
			continue ;
		}
		count += write(1, fmt, 1);
		fmt++;
	}
	va_end(args);
	return (count);
}
