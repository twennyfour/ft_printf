/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_int.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 17:51:31 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 23:44:23 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>

static void	init_numdata(t_numdata *numdata, int n)
{
	long	nb;

	ft_memset(numdata, 0, sizeof(t_numdata));
	numdata->is_negative = (n < 0);
	if (numdata->is_negative)
	{
		numdata->sign = '-';
		nb = n;
		nb = -nb;
		numdata->num = ltoa(nb);
	}
	else
		numdata->num = ltoa(n);
	numdata->len = ft_strlen(numdata->num);
}

static void	compute_space(t_numdata *numdata, t_data *d)
{
	int	total;

	total = numdata->len + numdata->is_negative;
	numdata->spaces = calculate_padding(d->format.width, total);
}

static void	print_right(t_data *d, t_numdata *numdata)
{
	d->chars_written += write_padding(' ', numdata->spaces);
	if (numdata->is_negative)
		d->chars_written += write(1, "-", 1);
	d->chars_written += write(1, numdata->num, numdata->len);
}

static void	print_left(t_data *d, t_numdata *numdata)
{
	if (numdata->is_negative)
		d->chars_written += write(1, "-", 1);
	d->chars_written += write(1, numdata->num, numdata->len);
	d->chars_written += write_padding(' ', numdata->spaces);
}

void	print_int(t_data *d, int n)
{
	t_numdata	numdata;

	init_numdata(&numdata, n);
	compute_space(&numdata, d);
	if (d->format.minus)
		print_left(d, &numdata);
	else
		print_right(d, &numdata);
	free(numdata.num);
}
