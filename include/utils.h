/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 18:39:02 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 01:27:02 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include <unistd.h>
# include <libft.h>

# define FD 1

int		in(char *s, char c);

char	*ltoa(long n);
char	*ultoa(unsigned long n, const char *base);

int		writenchar(char c, int n);
int		writenstr(const char *s, int n);
int		writestr(const char *s);

#endif
