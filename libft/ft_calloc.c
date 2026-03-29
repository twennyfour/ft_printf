/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 20:15:18 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/16 19:44:36 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmeb, size_t size)
{
	void	*p;

	if (nmeb && size > SIZE_MAX / nmeb)
		return (NULL);
	p = malloc(nmeb * size);
	if (!p)
		return (NULL);
	ft_bzero(p, nmeb * size);
	return (p);
}
