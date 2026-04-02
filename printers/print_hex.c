/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 02:08:13 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 03:34:24 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>
#include <utils.h>
#include <stdlib.h>

static int	init_hex(t_numdata *numdata, unsigned long n,
					t_data *d, int uppercase)
{
	ft_bzero(numdata, sizeof(t_numdata));
	numdata->num = ultoa_base(n, 16, uppercase);
	if (!numdata->num)
		return (-1);
	if (!d->format.precision && !n)
		numdata->len = 0;
	else
		numdata->len = ft_strlen(numdata->num);
	if (d->format.hash && n)
	{
		if (uppercase)
			numdata->prefix = "0X";
		else
			numdata->prefix = "0x";
		numdata->prefix_len = 2;
	}
	return (0);
}

int	print_xx(t_data *d, unsigned long n, int uppercase)
{
	t_numdata	numdata;

	if (init_hex(&numdata, n, d, uppercase))
		return (-1);
	compute_padding(&numdata, d);
	if (d->format.minus)
	{
		if (print_left(d, &numdata) < 0)
			return (free(numdata.num), -1);
	}
	else
	{
		if (print_right(d, &numdata) < 0)
			return (free(numdata.num), -1);
	}
	return (free(numdata.num), 0);
}

int	print_p(t_data *d, void *p)
{
	t_numdata		numdata;
	unsigned long	addr;

	if (!p)
		return (print_s(d, "(nil)"));
	addr = (unsigned long)p;
	if (init_hex(&numdata, addr, d, 0))
		return (-1);
	numdata.prefix = "0x";
	numdata.prefix_len = 2;
	compute_padding(&numdata, d);
	if (d->format.minus)
	{
		if (print_left(d, &numdata) < 0)
			return (free(numdata.num), -1);
	}
	else
	{
		if (print_right(d, &numdata) < 0)
			return (free(numdata.num), -1);
	}
	return (free(numdata.num), 0);
}
