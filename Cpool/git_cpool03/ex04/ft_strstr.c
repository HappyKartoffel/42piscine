/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 17:34:39 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/05 14:06:54 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strstr(char *str, char *to_find)
{
	char	*start;
	int		f;
	int		i;

	f = 0;
	if (to_find[f] == '\0')
		return (str);
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == to_find[f])
		{
			start = &str[i];
			while (str[i + f] == to_find[f] && to_find[f] != '\0')
				f++;
			if (to_find[f] == '\0')
				return (start);
			f = 0;
		}
		i++;
	}
	return (NULL);
}

/*int	main(int argc, char *argv[])
{
	char	*str;
	char	*to_find;
	char	*result;

	str = "Lorem ipsum dolor sit amet, consectetur adipiscing elit.";
	to_find = "amet";
	result = ft_strstr(str, to_find);
	if (result == NULL)
		write(1, "No substring found.", 19);
	else
	{
		while (*result)
		{
			write(1, result, 1);
			result++;
		}
	}
	return (0);
}*/
