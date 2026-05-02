/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_diu_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 17:51:31 by mleitao           #+#    #+#             */
/*   Updated: 2026/05/02 01:02:23 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printers_bonus.h"
#include "utils.h"
#include <stdlib.h>

static int	init_signed(t_data *d, t_numdata *n, long nb)
{
	ft_bzero(n, sizeof(t_numdata));
	n->is_negative = (nb < 0);
	if (n->is_negative)
		n->sign = '-';
	else if (d->format.plus)
		n->sign = '+';
	else if (d->format.space)
		n->sign = ' ';
	if (n->is_negative)
		n->num = ltoa(-nb);
	else
		n->num = ltoa(nb);
	if (!n->num)
		return (-1);
	if (!d->format.precision && !nb)
		n->len = 0;
	else
		n->len = ft_strlen(n->num);
	return (0);
}

static int	init_unsigned(t_data *d, t_numdata *n, unsigned long nb)
{
	d->format.plus = 0;
	d->format.space = 0;
	ft_bzero(n, sizeof(t_numdata));
	n->num = ultoa_base(nb, 10, 0);
	if (!n->num)
		return (-1);
	if (!d->format.precision && !nb)
		n->len = 0;
	else
		n->len = ft_strlen(n->num);
	return (0);
}

int	print_diu(t_data *d, long nb, int is_signed)
{
	t_numdata	n;

	if (is_signed)
	{
		if (init_signed(d, &n, nb))
			return (-1);
	}
	else
	{
		if (init_unsigned(d, &n, nb))
			return (-1);
	}
	calculate_padding(d, &n);
	if (d->format.minus)
	{
		if (print_left(d, &n) < 0)
			return (free(n.num), -1);
	}
	else
	{
		if (print_right(d, &n) < 0)
			return (free(n.num), -1);
	}
	return (free(n.num), 0);
}
