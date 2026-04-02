/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 18:39:02 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 03:32:15 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include <unistd.h>

# define FD 1

int		in(char *s, char c);

char	*ltoa(long n);
char	*ultoa_base(unsigned long n, int base, int uppercase);
void	*ft_calloc(size_t nmemb, size_t size);
void	ft_bzero(void *s, size_t n);
char	*ft_strchr(const char *s, int c);
size_t	ft_strlen(const char *s);
int		ft_isdigit(int c);

int		writenchar(char c, int n);
int		writenstr(const char *s, int n);
int		writestr(const char *s);

#endif
