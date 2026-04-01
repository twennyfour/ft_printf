/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_long.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 17:51:31 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/01 02:45:43 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>

static int	init_numdata(t_numdata *numdata, long n, t_data *d)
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
	if (!numdata->num)
		return (-1);
	if (!d->format.precision && !n)
		numdata->len = 0;
	else
		numdata->len = ft_strlen(numdata->num);
	return (0);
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

static int	print_right(t_data *d, t_numdata *numdata)
{
	if (numdata->spaces)
	{
		if (write_padding(' ', numdata->spaces) != numdata->spaces)
			return (-1);
		d->chars_written += numdata->spaces;
	}
	if (numdata->sign)
	{
		if (write(1, &numdata->sign, 1) != 1)
			return (-1);
		d->chars_written++;
	}
	if (write_padding('0', numdata->zeros) != numdata->zeros)
		return (-1);
	d->chars_written += numdata->zeros;
	if (numdata->len)
	{
		if (write(1, numdata->num, numdata->len) != numdata->len)
			return (-1);
		d->chars_written += numdata->len;
	}
	return (d->chars_written);
}

static int	print_left(t_data *d, t_numdata *numdata)
{
	if (numdata->sign)
	{
		if (write(1, &numdata->sign, 1) != 1)
			return (-1);
		d->chars_written++;
	}
	if (write_padding('0', numdata->zeros) != numdata->zeros)
		return (-1);
	d->chars_written += numdata->zeros;
	if (numdata->len)
	{
		if (write(1, numdata->num, numdata->len) != numdata->len)
			return (-1);
		d->chars_written += numdata->len;
	}
	if (numdata->spaces)
	{
		if (write_padding(' ', numdata->spaces) != numdata->spaces)
			return (-1);
		d->chars_written += numdata->spaces;
	}
	return (d->chars_written);
}

int	print_long(t_data *d, long n)
{
	t_numdata	numdata;

	if (init_numdata(&numdata, n, d))
		return (-1);
	compute_padding(&numdata, d);
	if (d->format.minus)
	{
		if (print_left(d, &numdata) < 0)
		{
			free(numdata.num);
			return (-1);
		}
	}
	else
	{
		if (print_right(d, &numdata) < 0)
		{
			free(numdata.num);
			return (-1);
		}
	}
	free(numdata.num);
	return (0);
}
