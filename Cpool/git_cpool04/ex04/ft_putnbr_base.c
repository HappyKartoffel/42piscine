/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/05 15:28:04 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/11 12:33:27 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_length(char *str)
{
	int	len;
	int	i;

	len = 0;
	i = 1;
	while (str[len] != '\0')
	{
		if (str[len] == '+' || str[len] == '-')
			return (0);
		if (str[len] == str[i])
			return (0);
		len ++;
		i++;
	}
	return (len);
}

void	ft_print(char *str, int len)
{
	while (len >= 0)
	{
		write(1, &str[len], 1);
		len--;
	}
}

void	ft_putnbr_base(int nbr, char *base)
{
	char	*result;
	int		len;
	int		i;

	len = ft_length(base);
	if (len < 2)
		return ;
	i = 0;
	if (nbr == 0)
	{
		result[i] = 0;
		i++;
	}
	if (nbr < 0)
	{
		write(1, "-", 1);
		nbr = -nbr;
	}
	while (nbr > 0)
	{
		result[i] = base[nbr % len];
		nbr = nbr / len;
		i++;
	}
	ft_print(result, i - 1);
}

int	main(void)
{
	char	*base;
	int		nbr;

	base = "01";
	nbr = 124567;
	ft_putnbr_base(nbr, base);
	return (0);
}
