/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatcher.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:30:26 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/01 02:01:56 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <dispatcher.h>

int	dispatch(t_data *d)
{
	char	spec;
	int		error;

	spec = d->format.spec;
	if (spec == 'c')
		error = print_char(d, va_arg(d->args, int));
	if (spec == 's')
		error = print_str(d, va_arg(d->args, char *));
	if (spec == '%')
		error = print_char(d, spec);
	if (spec == 'd' || spec == 'i')
		error = print_long(d, (long)va_arg(d->args, int));
	return (error);
}
