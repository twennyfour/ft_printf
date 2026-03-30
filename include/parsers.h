/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsers.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 18:24:06 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/30 23:11:01 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSERS_H
# define PARSERS_H

# include <stdarg.h>
# include <stddef.h>
# include <libft.h>
# include <utils.h>
# include <stdio.h>

# define SPECIFIERS "cspdiuxX%"
# define FLAGS "-0# +"
# define NUMBERS "0123456789"

typedef struct s_format
{
	int		minus;
	int		zero;
	int		hash;
	int		plus;
	int		space;
	int		width;
	int		precision;
	char	spec;
}			t_format;

const char	*parse_format(const char *fmt, va_list args);

void		reset_format(t_format *format);

const char	*set_flags(const char *fmt, t_format *format);

const char	*set_value(const char *fmt, int *n, va_list args, t_format *format);

const char	*set_specifier(const char *fmt, t_format *format);

void		resolve_flag_conflicts(t_format *format);

#endif
