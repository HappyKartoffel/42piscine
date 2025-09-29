/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/08 19:11:46 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/08 20:22:05 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>

char	*read_file(int file)
{
	char	*buffer;
	int		bytes;

	buffer = (char *)malloc(1024);
	if (!buffer)
	{
		write(2, "Memory error.", 13);
		return (NULL);
	}
	bytes = read(file, buffer, 1024);
	if (bytes <= 0)
	{
		free(buffer);
		return (NULL);
	}
	return (buffer);
}

char	*search_file(char *buffer, char *to_find)
{
	char	*line;
	int		i;
	int		j;
	int		len;

	i = 0;
	j = 0;
	len = ft_len(to_find);
	while (buffer[i] != '\0')
	{
		if (buffer[i] == '\n' || buffer[i] == '\0')
		{
			buffer[i] = '\0';
			if (ft_strncmp(&buffer[j], to_find, len) == 0)
			{
				line = &buffer[j];
				return (line);
			}
			j = i + 1;
		}
		i ++;
	}
	return (NULL);
}

int	open_file(char *doc)
{
	int	file;

	file = open(doc, O_RDONLY);
	if (file == -1)
	{
		write(2, "Dict Error\n", 11);
		return (-1);
	}
	return (file);
}
