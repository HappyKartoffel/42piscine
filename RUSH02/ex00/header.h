/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   header.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/08 19:43:04 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/08 19:52:01 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HEADER_H
# define HEADER_H

int		is_num(char *str);
int		ft_len(char *str);
void	ft_print(char *str);
int		ft_strncmp(char *s1, char *s2, unsigned int n);
char	*read_file(int file);
char	*search_file(char *buffer, char *to_find);
int		open_file(char *doc);

#endif
