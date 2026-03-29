/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 18:02:43 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/17 15:09:46 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	const char	*s;
	const char	*e;

	s = s1;
	while (*s && ft_strchr(set, *s))
		s++;
	e = ft_strchr(s, 0);
	while (e > s && ft_strrchr(set, *e))
		e--;
	return (ft_substr(s, 0, e - s + 1));
}
