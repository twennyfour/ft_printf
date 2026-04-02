/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printers.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:35:58 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 02:04:38 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINTERS_H
# define PRINTERS_H

# include <core.h>

# define BASE_10 "0123456789"
# define BASE_16_LOWER "0123456789abcdef"
# define BASE_16_UPPER "0123456789ABCDEF"

typedef struct s_num
{
	char	*num;
	int		len;
	int		is_negative;
	char	sign;
	int		zeros;
	int		spaces;
}			t_numdata;

int		print_c(t_data *d, char c);
int		print_s(t_data *d, char *str);
int		print_diu(t_data *d, long n, int is_signed);

int		pad(t_data *d, int len);
int		calculate_padding(int width, int len);

void	compute_padding(t_numdata *numdata, t_data *d);
int		print_right(t_data *d, t_numdata *numdata);
int		print_left(t_data *d, t_numdata *numdata);

#endif
