/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printers.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:35:58 by mleitao           #+#    #+#             */
/*   Updated: 2026/04/01 02:32:44 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINTERS_H
# define PRINTERS_H

# include <parser.h>
# include <unistd.h>

typedef struct s_num
{
	char	*num;
	int		len;
	int		is_negative;
	char	sign;
	int		zeros;
	int		spaces;
}			t_numdata;

int	print_char(t_data *d, char c);
int	print_str(t_data *d, char *str);
int	print_long(t_data *d, long n);

int	pad(t_data *d, int len);
int	calculate_padding(int width, int len);
int	write_padding(char c, int n);

#endif
