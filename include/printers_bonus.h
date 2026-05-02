/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printers_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:35:58 by mleitao           #+#    #+#             */
/*   Updated: 2026/05/02 00:47:18 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINTERS_BONUS_H
# define PRINTERS_BONUS_H

# include "core_bonus.h"

typedef struct s_num
{
	char	*num;
	int		len;
	int		is_negative;
	char	sign;
	int		zeros;
	int		spaces;
	char	*prefix;
	int		prefix_len;
}			t_numdata;

/* printers */
int			print_c(t_data *d, char c);
int			print_percent(t_data *d);
int			print_s(t_data *d, char *str);
int			print_diu(t_data *d, long n, int is_signed);
int			print_xx(t_data *d, unsigned long n, int uppercase);
int			print_p(t_data *d, void *p);

/* print number */
void		calculate_padding(t_data *d, t_numdata *n);
int			print_right(t_data *d, t_numdata *n);
int			print_left(t_data *d, t_numdata *n);

/* format number */
int			print_sign(t_data *d, t_numdata *n);
int			print_prefix(t_data *d, t_numdata *n);
int			print_zeros(t_data *d, t_numdata *n);
int			print_number(t_data *d, t_numdata *n);
int			print_spaces(t_data *d, t_numdata *n);

/* padding utils */
int			calculate_width(int width, int len);
int			apply_width(t_data *d, int len);
void		calculate_padding(t_data *d, t_numdata *n);

#endif
