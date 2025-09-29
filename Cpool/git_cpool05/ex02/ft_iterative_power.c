/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/06 11:40:40 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/12 11:38:00 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_iterative_power(int nb, int power)
{
	int	result;
	int	i;

	if (power < 0)
		return (0);
	result = 1;
	if (nb == 0 && power == 0)
		return (result);
	i = 0;
	while (i < power)
	{
		result = result * nb;
		i++;
	}
	return (result);
}

void	ft_printint(int nb)
{
	char	c;

	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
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
	int	nb;
	int	power;
	int	result;

	nb = 5;
	power = 3;
	result = ft_iterative_power(nb, power);
	if (result != 0)
		ft_printint(result);
	else
		write(2, "ERROR. The power cant be less than 0.", 37);
	return (0);
}
