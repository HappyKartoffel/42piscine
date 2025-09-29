/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 17:35:21 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/02/25 19:26:19 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int		i;
	int		aux;
	int		sorted;

	sorted = 0;
	while (!sorted)
	{
		sorted = 1;
		i = 0;
		while (i < size - 1)
		{
			if (tab[i] > tab[i +1])
			{
				aux = tab[i];
				tab[i] = tab[i +1];
				tab[i + 1] = aux;
				sorted = 0;
			}
			i++;
		}
	}
}

/*void	ft_printint(int num)
{
	char	char_num;

	if (num == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (num < 0)
	{
		write(1, "-", 1);
		num = -num;
	}
	if (num > 9)
		ft_printint(num / 10);
	char_num = (num % 10) + '0';
	write(1, &char_num, 1);
}*/

/*int	main(void)
{
	int		array[10];
	int		size;
	int		i;

	array[0] = 1;
	array[1] = 9;
	array[2] = 7;
	array[3] = 3;
	array[4] = 6;
	array[5] = 37;
	array[6] = 4;
	array[7] = 98;
	array[8] = 12;
	array[9] = 40;
	size = sizeof(array) / sizeof(array[0]);
	i = 0;
	while (i < size)
	{
		ft_printint(array[i]);
		write(1, " ", 1);
		i++;
	}
	write(1, "\n", 1);
	ft_sort_int_tab(array, size);
	i = 0;
	while (i < size)
	{
		ft_printint(array[i]);
		write(1, " ", 1);
		i++;
	}
	return (0);
}*/
