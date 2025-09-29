/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotone2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 11:21:42 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/11 11:24:11 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_rotone(char *str)
{
	int	c;

	c = 0;
	while (str[c])
	{
		if (str[c] >= 'a' && str[c] <= 'y')
			str[c] = str[c] + 1;
		else if (str[c] >= 'A' && str[c] <= 'Y')
			str[c] = str[c] + 1;
		else if (str[c] == 'z')
			str[c] = 'a';
		else if (str[c] == 'Z')
			str[c] = 'A';
		write (1, &str[c], 1);
		c++;
	}
}

int	main(int argc, char *argv[])
{
	if (argc == 2)
		ft_rotone(argv[1]);
	write(1, "\n", 1);
	return (0);
}
