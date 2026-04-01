/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_long.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 17:51:31 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/01 00:45:56 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>

static void	init_numdata(t_numdata *numdata, long n, t_data *d)
{
	ft_memset(numdata, 0, sizeof(t_numdata));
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
	if (!d->format.precision && !n)
		numdata->len = 0;
	else
		numdata->len = ft_strlen(numdata->num);
}

static void	compute_padding(t_numdata *numdata, t_data *d)
{
	int	total;

	if (d->format.precision >= 0)
		numdata->zeros = (d->format.precision > numdata->len)
			* (d->format.precision - numdata->len);
	else
		numdata->zeros = 0;
	total = numdata->len + numdata->zeros + (numdata->sign != 0);
	numdata->spaces = calculate_padding(d->format.width, total);
	if (d->format.zero && !d->format.minus)
	{
		numdata->zeros += numdata->spaces;
		numdata->spaces = 0;
	}
}

static void	print_right(t_data *d, t_numdata *numdata)
{
	if (numdata->spaces)
		d->chars_written += write_padding(' ', numdata->spaces);
	if (numdata->sign)
		d->chars_written += write(1, &numdata->sign, 1);
	d->chars_written += write_padding('0', numdata->zeros);
	if (numdata->len)
		d->chars_written += write(1, numdata->num, numdata->len);
}

static void	print_left(t_data *d, t_numdata *numdata)
{
	if (numdata->sign)
		d->chars_written += write(1, &numdata->sign, 1);
	d->chars_written += write_padding('0', numdata->zeros);
	if (numdata->len)
		d->chars_written += write(1, numdata->num, numdata->len);
	if (numdata->spaces)
		d->chars_written += write_padding(' ', numdata->spaces);
}

void	print_long(t_data *d, long n)
{
	t_numdata	numdata;

	init_numdata(&numdata, n, d);
	compute_padding(&numdata, d);
	if (d->format.minus)
		print_left(d, &numdata);
	else
		print_right(d, &numdata);
	free(numdata.num);
}
