/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatcher.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:30:26 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/01 23:45:18 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <dispatcher.h>
#include <printers.h>

int	dispatch(t_data *d)
{
	char	spec;

	spec = d->format.spec;
	if (spec == 'c')
		return (print_char(d, va_arg(d->args, int)));
	else if (spec == 's')
		return (print_str(d, va_arg(d->args, char *)));
	else if (spec == '%')
		return (print_char(d, spec));
	else if (spec == 'd' || spec == 'i')
		return (print_long(d, (long)va_arg(d->args, int)));
	else
		return (-1);
}
