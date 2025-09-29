/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/27 10:42:18 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/02/28 14:22:57 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (i == 0 && (str[i] >= 'a' && str[i] <= 'z'))
			str[i] -= 32;
		if (str[i] < 'A' || (str[i] > 'Z' && str[i] < 'a') || str[i] > 'z')
		{
			if (!(str[i] > 47 && str[i] < 58) && str[i + 1] != '\0')
			{
				if (str[i + 1] >= 'a' && str[i + 1] <= 'z')
					str[i + 1] -= 32;
			}
		}
		i++;
	}
	return (str);
}

/*void	ft_printstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
}

int	main(void)
{
	char	str[50];
	char	*original;
	char	*result;
	int		i;

	original = "Salut, comment tu vas ? 42mots quarante-deux; cinquante+et+un4";
	i = 0;
	while (original[i] != '\0')
	{
		str[i] = original[i];
		i++;
	}
	str[i] = '\0';
	ft_printstr(str);
	write(1, "\n", 1);
	result = ft_strcapitalize(str);
	ft_printstr(result);
	return (0);
}*/
