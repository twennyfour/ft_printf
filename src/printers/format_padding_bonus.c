/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   format_padding_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 00:28:09 by mleitao           #+#    #+#             */
/*   Updated: 2026/05/02 00:52:14 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printers_bonus.h"
#include "utils.h"

int	calculate_width(int width, int len)
{
	if (width > len)
		return (width - len);
	return (0);
}

int	apply_width(t_data *d, int len)
{
	int	padding;
	int	chars_written;

	padding = calculate_width(d->format.width, len);
	chars_written = putnchar(' ', padding);
	if (chars_written != padding)
		return (-1);
	d->chars_written += chars_written;
	return (chars_written);
}

void	calculate_padding(t_data *d, t_numdata *n)
{
	int	total;

	if (d->format.precision > n->len)
		n->zeros = d->format.precision - n->len;
	total = n->len + n->zeros + (n->sign != 0) + n->prefix_len;
	n->spaces = calculate_width(d->format.width, total);
	if (d->format.zero)
	{
		n->zeros += n->spaces;
		n->spaces = 0;
	}
}
