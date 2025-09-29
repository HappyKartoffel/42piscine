/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/06 12:50:37 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/11 18:05:00 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

/*int	ft_fibonacci(int nb)
{
	int	result;
	int	i;
	int	aux;
	int	prev;

	if (nb < 0)
		return (-1);
	if (nb == 0)
		return (0);
	if (nb == 1)
		return (1);
	result = 1;
	prev = 0;
	i = 2;
	while (i < nb)
	{
		aux = result;
		result = result + prev;
		prev = aux;
		i++;
	}
	return (result);
}
codigo sin recursividad
*/

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	if (index == 0)
		return (0);
	if (index == 1)
		return (1);
	return (ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
}

void	ft_printint(int nb)
{
	char	c;

	if (nb == -2147483648)
	{
		write(1, "-21474483648", 11);
		return ;
	}
	if (nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
	}
	if (nb > 9)
		ft_printint(nb / 10);
	c = nb % 10 + '0';
	write(1, &c, 1);
}

int	main(void)
{
	int	num;
	int	result;

	num = 40;
	result = ft_fibonacci(num);
	if (result == -1)
		write(2, "ERROR. Number cant be less than 0.", 34);
	else
		ft_printint(result);
	return (0);
}
