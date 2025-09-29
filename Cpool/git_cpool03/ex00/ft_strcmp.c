/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 11:53:52 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/05 14:24:47 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 && *s2)
	{
		if (*s1 != *s2)
			return (*s1 - *s2);
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}

/*int	main(int argc, char *argv[])
{
	int	res;

	if (argc < 3)
	{
		write(2, "Needed 2 strings.", 17);
		return (1);
	}
	res = ft_strcmp(argv[1], argv[2]);
	if (res == 0)
		write(1, "s1 and s2 are equal.", 20);
	if (res > 0)
		write(1, "s1 is greater than s2.", 22);
	if (res < 0)
		write(1, "s1 is less than s2.", 19);
	return (0);
}*/
