/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:40:51 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/30 15:07:22 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printers.h"
#include "utils.h"

static int	print_formatted(t_data *d, t_numdata *n, int left_align)
{
	if (!left_align)
		if (print_spaces(d, n) < 0)
			return (-1);
	if (print_sign(d, n) < 0)
		return (-1);
	if (print_prefix(d, n) < 0)
		return (-1);
	if (print_zeros(d, n) < 0)
		return (-1);
	if (print_number(d, n) < 0)
		return (-1);
	if (left_align)
		if (print_spaces(d, n) < 0)
			return (-1);
	return (d->chars_written);
}

int	print_right(t_data *d, t_numdata *n)
{
	return (print_formatted(d, n, 0));
}

int	print_left(t_data *d, t_numdata *n)
{
	return (print_formatted(d, n, 1));
}
