/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 02:08:13 by mleitao           #+#    #+#             */
/*   Updated: 2026/05/02 01:02:28 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printers_bonus.h"
#include "utils.h"
#include <stdlib.h>

static int	init_hex(t_data *d, t_numdata *n, unsigned long nb, int uppercase)
{
	ft_bzero(n, sizeof(t_numdata));
	n->num = ultoa_base(nb, 16, uppercase);
	if (!n->num)
		return (-1);
	if (!d->format.precision && !nb)
		n->len = 0;
	else
		n->len = ft_strlen(n->num);
	if (d->format.hash && nb)
	{
		if (uppercase)
			n->prefix = "0X";
		else
			n->prefix = "0x";
		n->prefix_len = 2;
	}
	return (0);
}

int	print_xx(t_data *d, unsigned long nb, int uppercase)
{
	t_numdata	n;

	if (init_hex(d, &n, nb, uppercase))
		return (-1);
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

int	print_p(t_data *d, void *p)
{
	t_numdata		n;
	unsigned long	addr;

	if (!p)
		return (print_s(d, "(nil)"));
	addr = (unsigned long)p;
	if (init_hex(d, &n, addr, 0))
		return (-1);
	n.prefix = "0x";
	n.prefix_len = 2;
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
