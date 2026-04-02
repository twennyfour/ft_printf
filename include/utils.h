/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 18:39:02 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 04:01:23 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include <unistd.h>

# define FD 1

/* converters */
char	*ltoa(long n);
char	*ultoa_base(unsigned long n, int base, int uppercase);

/* memory */
void	*ft_calloc(size_t nmemb, size_t size);
void	ft_bzero(void *s, size_t n);

/* string */
char	*ft_strchr(const char *s, int c);
size_t	ft_strlen(const char *s);
size_t	in(char *s, char c);

/* char */
size_t	ft_isdigit(int c);

/* io */
int		writenchar(char c, int n);
int		writenstr(const char *s, int n);
int		writestr(const char *s);

#endif
