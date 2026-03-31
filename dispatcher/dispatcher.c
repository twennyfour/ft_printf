/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatcher.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:30:26 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 17:23:54 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <dispatcher.h>

void	dispatch(t_data *d)
{
	char	spec;

	spec = d->format.spec;
	if (in("c", spec))
		print_char(d, va_arg(d->args, int));
	if (in("s", spec))
		print_str(d, va_arg(d->args, char *));
	if (in("%", spec))
		print_char(d, spec);
	//if (in("diuxX", spec))
	//	print_number(d);
}
