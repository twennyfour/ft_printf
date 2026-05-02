/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatch_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 03:21:25 by mleitao           #+#    #+#             */
/*   Updated: 2026/05/02 00:51:41 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "dispatcher_bonus.h"
#include "printers_bonus.h"

int	dispatch(t_data *d)
{
	char	spec;

	spec = d->format.spec;
	if (spec == 'c')
		return (print_c(d, va_arg(d->args, int)));
	else if (spec == 's')
		return (print_s(d, va_arg(d->args, char *)));
	else if (spec == '%')
		return (print_percent(d));
	else if (spec == 'd' || spec == 'i')
		return (print_diu(d, (long)va_arg(d->args, int), 1));
	else if (spec == 'u')
		return (print_diu(d, (unsigned long)va_arg(d->args, unsigned int), 0));
	else if (spec == 'x')
		return (print_xx(d, va_arg(d->args, unsigned int), 0));
	else if (spec == 'X')
		return (print_xx(d, va_arg(d->args, unsigned int), 1));
	else if (spec == 'p')
		return (print_p(d, va_arg(d->args, void *)));
	return (-1);
}
