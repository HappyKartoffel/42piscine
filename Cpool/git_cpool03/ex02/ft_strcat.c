/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 16:19:19 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/04 17:09:39 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strcat(char *dest, char *src)
{
	int	len_dest;
	int	i;

	len_dest = 0;
	while (dest[len_dest])
		len_dest++;
	i = 0;
	while (src[i])
	{
		dest[len_dest + i] = src[i];
		i++;
	}
	dest[len_dest + i] = '\0';
	return (dest);
}

/*int	main(int argc, char *argv[])
{
	char	*result;

	if (argc < 3)
	{
		write(2, "Introduce 2 lines.", 18);
		return (1);
	}
	result = ft_strcat(argv[1], argv[2]);
	while (*result)
	{
		write(1, result, 1);
		result++;
	}
	return (0);
}*/
