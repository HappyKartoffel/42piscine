/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotone.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/10 12:18:06 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/12 15:43:16 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	rotone(char *str)
{
	while (*str)
	{
		if ((*str >= 'a' && *str <= 'y') || (*str >= 'A' && *str <= 'Y'))
			*str += 1;
		else if (*str == 'z')
			*str = 'a';
		else if (*str == 'Z')
			*str = 'A';
		str++;
	}
}

int	main(int argc, char *argv[])
{
	int	i;

	if (argc == 2)
	{
		i = 0;
		rotone(argv[1]);
		while (argv[1][i] != '\0')
		{
			write(1, &argv[1][i], 1);
			i ++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
