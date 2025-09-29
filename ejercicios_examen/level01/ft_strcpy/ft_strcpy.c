/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 11:57:37 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/13 13:22:59 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strcpy(char *s1, char *s2)
{
	while (*s1)
	{
		*s2 = *s1;
		s1++;
		s2++;
	}
	*s2 = '\0';
	return (s2);
}

int	main(void)
{
	char	*s1;
	char	s2[50];
	int		i;

	s1 = "oie taal";
	ft_strcpy(s1, s2);
	i = 0;
	while (s2[i])
	{
		write(1, &s2[i], 1);
		i++;
	}
	return (0);
}
