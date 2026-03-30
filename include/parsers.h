/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsers.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 18:24:06 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 00:09:05 by mleitao          ###   ########.fr       */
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

typedef struct s_data
{
	int			chars_written;
	const char	*fmt;
	va_list		args;
	t_format	format;
}	t_data;

int		parse_format(t_data *d);

void	reset_format(t_data *d);

void	set_flags(t_data *d);

void	set_value(t_data *d, int *n);

void	set_specifier(t_data *d);

void	resolve_flag_conflicts(t_data *d);

#endif
