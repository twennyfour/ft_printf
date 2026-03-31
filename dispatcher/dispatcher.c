/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatcher.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:30:26 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 23:57:05 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <dispatcher.h>

void	dispatch(t_data *d)
{
	char	spec;

	spec = d->format.spec;
	if (spec == 'c')
		print_char(d, va_arg(d->args, int));
	else if (spec == 's')
		print_str(d, va_arg(d->args, char *));
	else if (spec == '%')
		print_char(d, spec);
	else if (spec == 'd' || spec == 'i')
		print_long(d, (long)va_arg(d->args, int));
}
