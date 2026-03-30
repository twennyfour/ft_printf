/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 01:31:08 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/30 23:19:20 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>

int	ft_printf(const char *fmt, ...)
{
	va_list		args;
	int			count;
	const char	*tmp;

	count = 0;
	va_start(args, fmt);
	while (*fmt)
	{
		if (*fmt == '%')
		{
			tmp = parse_format(fmt + 1, args);
			if (tmp)
			{
				fmt = tmp;
				continue ;
			}
		}
		count += write(1, fmt++, 1);
	}
	va_end(args);
	return (count);
}
