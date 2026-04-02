/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   memory.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 20:15:18 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 03:56:24 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <utils.h>
#include <stdlib.h>
#include <stdint.h>

static void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*p;

	p = (unsigned char *)s;
	while (n--)
		*p++ = c;
	return (s);
}

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}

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
