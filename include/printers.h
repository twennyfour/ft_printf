/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printers.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:35:58 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/02 04:13:48 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINTERS_H
# define PRINTERS_H

# include <core.h>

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

int		print_c(t_data *d, char c);
int		print_s(t_data *d, char *str);
int		print_diu(t_data *d, long n, int is_signed);
int		print_xx(t_data *d, unsigned long n, int uppercase);
int		print_p(t_data *d, void *p);

/* render number */
int		pad(t_data *d, int len);
int		calculate_padding(int width, int len);
void	compute_padding(t_numdata *numdata, t_data *d);
int		print_right(t_data *d, t_numdata *numdata);
int		print_left(t_data *d, t_numdata *numdata);

#endif
