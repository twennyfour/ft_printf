/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   format_number_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 23:49:35 by mleitao           #+#    #+#             */
/*   Updated: 2026/05/02 00:52:08 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printers_bonus.h"
#include "utils.h"

int	print_sign(t_data *d, t_numdata *n)
{
	if (n->sign)
	{
		if (putnchar(n->sign, 1) < 0)
			return (-1);
		d->chars_written++;
	}
	return (0);
}

int	print_prefix(t_data *d, t_numdata *n)
{
	if (n->prefix)
	{
		if (putnstr(n->prefix, n->prefix_len) < 0)
			return (-1);
		d->chars_written += n->prefix_len;
	}
	return (0);
}

int	print_zeros(t_data *d, t_numdata *n)
{
	if (putnchar('0', n->zeros) < 0)
		return (-1);
	d->chars_written += n->zeros;
	return (0);
}

int	print_number(t_data *d, t_numdata *n)
{
	if (n->len)
	{
		if (putnstr(n->num, n->len) < 0)
			return (-1);
		d->chars_written += n->len;
	}
	return (0);
}

int	print_spaces(t_data *d, t_numdata *n)
{
	if (n->spaces)
	{
		if (putnchar(' ', n->spaces) < 0)
			return (-1);
		d->chars_written += n->spaces;
	}
	return (0);
}
