/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   core.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 23:32:20 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 01:20:11 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CORE_H
# define CORE_H

# include <stdarg.h>

# define SPECIFIERS "cspdiuxX%"
# define FLAGS "-0# +"
# define BASE_10 "0123456789"
# define BASE_16_LOWER "0123456789abcdef"
# define BASE_16_UPPER "0123456789ABCDEF"

typedef struct s_format
{
	int		minus;
	int		zero;
	int		hash;
	int		plus;
	int		space;
	long	width;
	long	precision;
	char	spec;
}			t_format;

typedef struct s_data
{
	int			chars_written;
	const char	*fmt;
	va_list		args;
	t_format	format;
}	t_data;

#endif
