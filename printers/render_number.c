/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render_number.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:40:51 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 14:32:57 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>
#include <utils.h>

int	calculate_padding(int width, int len)
{
	if (width > len)
		return (width - len);
	return (0);
}

int	pad(t_data *d, int len)
{
	int	padding;
	int	chars_written;

	padding = calculate_padding(d->format.width, len);
	chars_written = writenchar(' ', padding);
	if (chars_written != padding)
		return (-1);
	d->chars_written += chars_written;
	return (chars_written);
}

void	compute_padding(t_numdata *numdata, t_data *d)
{
	int	total;

	if (d->format.precision > numdata->len)
		numdata->zeros = d->format.precision - numdata->len;
	total = numdata->len + numdata->zeros
		+ (numdata->sign != 0) + numdata->prefix_len;
	numdata->spaces = calculate_padding(d->format.width, total);
	if (d->format.zero)
	{
		numdata->zeros += numdata->spaces;
		numdata->spaces = 0;
	}
}

int	print_right(t_data *d, t_numdata *numdata)
{
	if (numdata->spaces)
	{
		if (writenchar(' ', numdata->spaces) < 0)
			return (-1);
		d->chars_written += numdata->spaces;
	}
	if (numdata->sign)
	{
		if (writenchar(numdata->sign, 1) < 0)
			return (-1);
		d->chars_written++;
	}
	if (numdata->prefix)
		d->chars_written += writenstr(numdata->prefix, numdata->prefix_len);
	if (writenchar('0', numdata->zeros) < 0)
		return (-1);
	d->chars_written += numdata->zeros;
	if (numdata->len)
	{
		if (writenstr(numdata->num, numdata->len) < 0)
			return (-1);
		d->chars_written += numdata->len;
	}
	return (d->chars_written);
}

int	print_left(t_data *d, t_numdata *numdata)
{
	if (numdata->sign)
	{
		if (writenchar(numdata->sign, 1) < 0)
			return (-1);
		d->chars_written++;
	}
	if (numdata->prefix)
		d->chars_written += writenstr(numdata->prefix, numdata->prefix_len);
	if (writenchar('0', numdata->zeros) < 0)
		return (-1);
	d->chars_written += numdata->zeros;
	if (numdata->len)
	{
		if (writenstr(numdata->num, numdata->len) < 0)
			return (-1);
		d->chars_written += numdata->len;
	}
	if (numdata->spaces)
	{
		if (writenchar(' ', numdata->spaces) < 0)
			return (-1);
		d->chars_written += numdata->spaces;
	}
	return (d->chars_written);
}
