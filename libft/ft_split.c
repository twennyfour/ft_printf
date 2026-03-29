/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 18:34:00 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/17 15:55:10 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(const char *s, char c)
{
	size_t	w;

	w = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s)
			w++;
		while (*s && *s != c)
			s++;
	}
	return (w);
}

static const char	*start_word(const char *s, char c)
{
	while (*s == c)
		s++;
	return (s);
}

static void	*free_all(char **r)
{
	char	**p;

	p = r;
	while (*p)
		free(*p++);
	free(r);
	return (NULL);
}

static char	**split(char **r, char const *s, char c)
{
	const char	*ss;
	char		**p;

	p = r;
	while (*s)
	{
		s = start_word(s, c);
		if (!*s)
			break ;
		ss = s;
		while (*s && *s != c)
			s++;
		*p = ft_substr(ss, 0, s - ss);
		if (!*p)
			return (free_all(r));
		p++;
	}
	return (r);
}

char	**ft_split(char const *s, char c)
{
	char	**r;

	r = ft_calloc(count_words(s, c) + 1, sizeof(char *));
	if (!r)
		return (NULL);
	r = split(r, s, c);
	return (r);
}
