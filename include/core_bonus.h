/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   core_bonus.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 23:32:20 by mleitao           #+#    #+#             */
/*   Updated: 2026/05/02 00:46:38 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CORE_BONUS_H
# define CORE_BONUS_H

# include <stdarg.h>

# define SPECIFIERS "cspdiuxX%"
# define FLAGS "-0# +"

typedef struct s_format
{
	int			minus;
	int			zero;
	int			hash;
	int			plus;
	int			space;
	long		width;
	long		precision;
	char		spec;
}				t_format;

typedef struct s_data
{
	int			chars_written;
	const char	*fmt;
	va_list		args;
	t_format	format;
}				t_data;

#endif
