/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_diu.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 17:51:31 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 14:32:26 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>
#include <utils.h>
#include <stdlib.h>

static int	init_signed(t_numdata *numdata, long n, t_data *d)
{
	ft_bzero(numdata, sizeof(t_numdata));
	numdata->is_negative = (n < 0);
	if (numdata->is_negative)
		numdata->sign = '-';
	else if (d->format.plus)
		numdata->sign = '+';
	else if (d->format.space)
		numdata->sign = ' ';
	if (numdata->is_negative)
		numdata->num = ltoa(-n);
	else
		numdata->num = ltoa(n);
	if (!numdata->num)
		return (-1);
	if (!d->format.precision && !n)
		numdata->len = 0;
	else
		numdata->len = ft_strlen(numdata->num);
	return (0);
}

static int	init_unsigned(t_numdata *numdata, unsigned long n, t_data *d)
{
	d->format.plus = 0;
	d->format.space = 0;
	ft_bzero(numdata, sizeof(t_numdata));
	numdata->num = ultoa_base(n, 10, 0);
	if (!numdata->num)
		return (-1);
	if (!d->format.precision && !n)
		numdata->len = 0;
	else
		numdata->len = ft_strlen(numdata->num);
	return (0);
}

int	print_diu(t_data *d, long n, int is_signed)
{
	t_numdata	numdata;

	if (is_signed)
	{
		if (init_signed(&numdata, n, d))
			return (-1);
	}
	else
	{
		if (init_unsigned(&numdata, n, d))
			return (-1);
	}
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
