/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/26 18:19:05 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/02/28 14:22:23 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] <= 90 && str[i] >= 65)
			str[i] += 32;
		i++;
	}
	return (str);
}

/*int	main(void)
{
	char	str[50];
	char	*og;
	char	*result;
	int		i;

	og = "ESTO ES UNA STRING EN MAYUSCULA";
	i = 0;
	while (og[i] != '\0')
	{
		str[i] = og[i];
		i++;
	}
	str[i] = '\0';
	result = ft_strlowcase(str);
	i = 0;
	while (result[i] != '\0')
	{
		write(1, &result[i], 1);
		i++;
	}
	return (0);
}*/
