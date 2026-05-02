/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_bonus.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 18:24:06 by mleitao           #+#    #+#             */
/*   Updated: 2026/05/02 00:46:59 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSER_BONUS_H
# define PARSER_BONUS_H

# include "core_bonus.h"

int		parse_format(t_data *d);

/* parser utils */
void	set_flags(t_data *d);
void	set_width(t_data *d);
void	set_precision(t_data *d);
int		set_specifier(t_data *d);
void	normalize_format(t_data *d);

#endif
