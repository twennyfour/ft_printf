/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:40:51 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 22:40:45 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <printers.h>

int	calculate_padding(int width, int content_len)
{
	if (width > content_len)
		return (width - content_len);
	return (0);
}

int	write_padding(char c, int n)
{
	int	count;

	count = 0;
	while (n--)
		count += write(1, &c, 1);
	return (count);
}
