/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/08 19:52:53 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/08 20:38:07 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"
#include <unistd.h>

void	ft_argc_2(char *num)
{
	char	*buffer;
	char	*line;
	int		file;

	if (is_num(num) == 1)
		return ;
	file = open_file("numbers.dict");
	if (file == -1)
		return ;
	buffer = read_file(file);
	if (!buffer)
	{
		close(file);
		return ;
	}
	line = search_file(buffer, num);
	if (line)
		ft_print(line);
	else
		write(2, "Dict Error\n", 11);
}

void	ft_argc_3(char *doc, char *num)
{
	char	*buffer;
	char	*line;
	int		file;

	if (is_num(num) == 1)
		return ;
	file = open_file(doc);
	if (file == -1)
		return ;
	buffer = read_file(file);
	if (!buffer)
	{
		close(file);
		return ;
	}
	line = search_file(buffer, num);
	if (line)
		ft_print(line);
	else
		write(1, "Dict Error", 11);
}

int	main(int argc, char *argv[])
{
	if (argc == 2)
		ft_argc_2(argv[1]);
	if (argc == 3)
		ft_argc_3(argv[1], argv[2]);
	return (0);
}
