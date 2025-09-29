/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/06 10:26:53 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/06 19:50:45 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n)
	{
		if (s1[i] == '\0' || s2[i] == '\0')
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

/*int	ft_atoi(char *str)
{
	int	num;
	int	sign;
	int	i;

	sign = 1;
	i = 0;
	num = 0;
	while (str[i] == ' ' || str[i] == '\t' || str[i] == '\n')
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		num = num * 10 + (str[i] - '0');
		i++;
	}
}

int	main(int argc, char *argv[])
{
	int	n;
	int	res;

	if (argc < 4)
	{
		write(2, "Needed 2 strings and an integer.", 32);
		return (1);
	}
	n = ft_atoi(argv[3]);
	if (n < 0)
	{
		write(2, "The number must be greater than or equal to 0.", 46);
		return (1);
	}
	res = ft_strncmp(argv[1], argv[2], n);
	if (res == 0)
		write(1, "s1 and s2 are equal.", 20);
	if (res > 0)
		write(1, "s1 is greater than s2.", 22);
	if (res < 0)
		write(1, "s1 is less than s2.", 19);
}*/
