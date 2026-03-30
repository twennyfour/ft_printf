/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 01:35:34 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/30 01:46:40 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

/****************** REMOVE ******************/
# include <stdio.h>
/********************************************/
# include <stdarg.h>
# include <unistd.h>

typedef struct s_format
{
	int		minus;
	int		zero;
	int		dot;
	int		hash;
	int		plus;
	int		space;
	int		width;
	int		precision;
	char	spec;
}			t_format;

int			ft_printf(const star *format, ...);

const char	*parse_format(t_format *format, va_list args);

#endif
