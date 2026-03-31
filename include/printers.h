/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printers.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:35:58 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 23:56:37 by mleitao          ###   ########.fr       */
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
	char	*prefix;
	int		prefix_len;
	int		zeros;
	int		spaces;
}			t_numdata;

void	print_char(t_data *d, char c);
void	print_str(t_data *d, char *str);
void	print_long(t_data *d, long n);

int		calculate_padding(int width, int content_len);
int		write_padding(char c, int n);

#endif
