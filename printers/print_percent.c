/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_percent.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 17:33:54 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/17 17:39:02 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>
#include <utils.h>

int	print_percent(t_data *d)
{
	int	chars_written;

	chars_written = putnchar('%', 1);
	if (chars_written < 0)
		return (-1);
	d->chars_written += chars_written;
	return (0);
}
