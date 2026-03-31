/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatcher.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:30:26 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 02:28:20 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <dispatcher.h>

void	dispatch(t_data *d)
{
	char	spec;

	spec = d->format.spec;
	if (spec == 'c')
		print_char(d);
	if (spec == 's')
		print_str(d);
	if (spec == '%')
		print_percent(d);
}
