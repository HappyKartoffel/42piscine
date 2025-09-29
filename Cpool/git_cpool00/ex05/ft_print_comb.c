/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/20 17:53:34 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/06 18:32:39 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_comb(void)
{
	char	num1a;
	char	num2b;
	char	num3c;
	int		num1;
	int		num2;
	int		num3;

	num1 = 0;
	num2 = 0;
	num3 = 0;
	if (num1 != num2 && num1 != num3 && num2 != num3)
	{
		num1a = num1 + '0';
		num2b = num2 + '0';
		num3c = num3 + '0';
	}
}

int	main(void)
{
	ft_print_comb();
	return (0);
}
