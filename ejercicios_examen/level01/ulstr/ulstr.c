/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ulstr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 13:25:18 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/13 13:32:46 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int c, char **v)
{
	int		i;
	char	letter;

	if (c > 1)
	{
		i = 0;
		while (v[1][i])
		{
			if (v[1][i] >= 'a' && v[1][i] <= 'z')
				letter = v[1][i] - 32;
			else if (v[1][i] >= 'A' && v[1][i] <= 'Z')
				letter = v[1][i] + 32;
			else
				letter = v[1][i];
			write(1, &letter, 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
