/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printers.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mleitao <mleitao@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:35:58 by mleitao           #+#    #+#             */
/*   Updated: 2026/03/31 02:28:16 by mleitao          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINTERS_H
# define PRINTERS_H

# include <parser.h>
# include <unistd.h>

void	print_char(t_data *d);
void	print_str(t_data *d);
void	print_percent(t_data *d);

int		calculate_padding(t_data *d, int value);
int		write_padding(char c, int n);

#endif
