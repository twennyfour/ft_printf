/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatcher.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:30:26 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 02:46:38 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <dispatcher.h>
#include <printers.h>

int	dispatch(t_data *d)
{
	char	spec;

	spec = d->format.spec;
	if (spec == 'c')
		return (print_c(d, va_arg(d->args, int)));
	else if (spec == 's')
		return (print_s(d, va_arg(d->args, char *)));
	else if (spec == '%')
		return (print_c(d, spec));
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
	else
		return (-1);
}
