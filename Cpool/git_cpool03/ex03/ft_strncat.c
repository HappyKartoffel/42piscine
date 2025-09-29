/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 17:01:30 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/05 14:23:00 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	len_dest;

	len_dest = 0;
	i = 0;
	while (dest[len_dest])
		len_dest++;
	while (src[i] != '\0' && i < nb)
	{
		dest[len_dest + i] = src[i];
		i++;
	}
	dest[len_dest + i] = '\0';
	return (dest);
}

/*int	ft_atoi(char *str)
{
	int	num;
	int	i;
	int	sign;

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
	while (str[i] != '\0')
	{
		if (str[i] >= '0' && str[i] <= '9')
			num = num * 10 + (str[i] - '0');
		else
			return (1);
		i++;
	}
	return (num * sign);
}
int	main(int argc, char *argv[])
{
	char	*result;
	int		i;
	int		num;

	if (argc < 4)
	{
		write(2, "Debe introducir 2 strings y un numero.", 38);
		return (1);
	}
	i = 0;
	num = ft_atoi(argv[3]);
	if (num < 0)
	{
		write(2, "El número debe ser neutro o positivo.", 38);
		return (1);
	}
	result = ft_strncat(argv[1], argv[2], num);
	while (*result)
	{
		write(1, result, 1);
		result++;
	}
	return (0);
}*/
