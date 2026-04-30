/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 18:24:06 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/30 15:04:30 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSER_H
# define PARSER_H

# include "core.h"

int		parse_format(t_data *d);

/* parser utils */
void	set_flags(t_data *d);
void	set_width(t_data *d);
void	set_precision(t_data *d);
int		set_specifier(t_data *d);
void	normalize_format(t_data *d);

#endif
