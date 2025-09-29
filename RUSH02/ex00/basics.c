/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   basics.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/08 19:07:42 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/09 13:03:54 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	is_num(char *str)
{
	if (*str == '\0')
		return (1);
	while (*str)
	{
		if (*str < '0' || *str > '9')
		{
			write(2, "Error", 5);
			write(2, "\n", 1);
			return (1);
		}
		str++;
	}
	return (0);
}

int	ft_len(char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
		len++;
	return (len);
}

void	ft_print(char *str)
{
	int	i;
	int	end;

	i = 0;
	end = ft_len(str) - 1;
	while (str[end] == ' ')
		end--;
	while (str[i] != ':' && str[i] != '\0')
		i++;
	if (str[i] == ':')
		i++;
	while (str[i] == ' ')
		i++;
	while (str[i] != '\0' && i <= end)
	{
		write(1, &str[i], 1);
		i++;
	}
}

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n)
	{
		if (s1[i] == '\0' || s2[i] == '\0')
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}
