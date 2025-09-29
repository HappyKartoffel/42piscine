/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 18:14:05 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/05 14:14:58 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	des_len;
	unsigned int	src_len;
	unsigned int	i;

	des_len = 0;
	while (dest[des_len] != '\0')
		des_len++;
	src_len = 0;
	while (src[src_len] != '\0')
		src_len++;
	if (des_len >= size)
		return (src_len + size);
	i = 0;
	while (i < (size - des_len - 1) && src[i] != '\0')
	{
		dest[des_len + i] = src[i];
		i++;
	}
	dest[des_len + i] = '\0';
	return (des_len + src_len);
}

/*void	ft_printint(int num)
{
	char	c;

	if (num == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (num < 0)
	{
		write(1, "-", 1);
		num = -num;
	}
	if (num > 9)
		ft_printint(num / 10);
	c = (num % 10) + '0';
	write(1, &c, 1);
	return ;
}

int	main(void)
{
	char			dest[20] = "Hola ";
	char			*src;
	unsigned int		result;
	int				i;

	src = "mundo esperepento.";
	result = ft_strlcat(dest, src, 30);
	ft_printint(result);
	write(1, "\n", 1);
	i = 0;
	while (dest[i] != '\0')
	{
		write(1, &dest[i], 1);
		i++;
	}
	return (0);
}*/
