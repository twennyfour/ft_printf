/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_s_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 02:13:27 by mleitao           #+#    #+#             */
/*   Updated: 2026/05/02 01:02:39 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printers_bonus.h"
#include "utils.h"

int	print_s(t_data *d, char *str)
{
	int	len;

	if (!str)
		str = "(null)";
	len = ft_strlen(str);
	if (d->format.precision >= 0 && d->format.precision < len)
		len = d->format.precision;
	if (!d->format.minus)
		if (apply_width(d, len) < 0)
			return (-1);
	if (putnstr(str, len) < 0)
		return (-1);
	d->chars_written += len;
	if (d->format.minus)
		if (apply_width(d, len) < 0)
			return (-1);
	return (0);
}
