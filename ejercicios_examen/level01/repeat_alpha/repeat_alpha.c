/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   repeat_alpha.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 12:12:53 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/13 12:22:49 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int c, char *v[])
{
	int	i;
	int	cont;

	if (c > 1)
	{
		i = 0;
		while (v[1][i])
		{
			if (v[1][i] >= 'A' && v[1][i] <= 'Z')
				cont = 65;
			else if (v[1][i] >= 'a' && v[1][i] <= 'z')
				cont = 97;
			else
				cont = v[1][i];
			while (cont <= v[1][i])
			{
				write(1, &v[1][i], 1);
				cont++;
			}
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
