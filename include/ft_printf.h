/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 01:35:34 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 01:54:10 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

/****************** REMOVE ******************/
# include <stdio.h>
/********************************************/
# include <parser.h>
# include <dispatcher.h>
# include <printers.h>

int			ft_printf(const char *fmt, ...);

#endif
