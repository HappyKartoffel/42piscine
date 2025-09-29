/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 18:52:03 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/02/25 19:16:29 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int		i;
	int		j;
	int		aux;

	i = 0;
	j = size - 1;
	while (i < j)
	{
		aux = tab[i];
		tab[i] = tab[j];
		tab[j] = aux;
		i++;
		j--;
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
	int		array[6];
	int		size;
	int		i;

	i = 0;
	array[0] = 1;
	array[1] = 2;
	array[2] = 3;
	array[3] = 4;
	array[4] = 5;
	array[5] = 6;
	size = sizeof(array) / sizeof(array[0]);
	while (i < size)
	{
		ft_printint(array[i]);
		i++;
	}
	write(1, "\n", 1);
	ft_rev_int_tab(array, size);
	i = 0;
	while (i < size)
	{
		ft_printint(array[i]);
		i++;
	}
	return (0);
}*/
