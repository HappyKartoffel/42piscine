/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/10 18:41:38 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/10 19:49:51 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_length(char *str)
{
	int	len;
	int	i;

	len = 0;
	i = 1;
	while (str[len] !=  '\0')
	{
		if (str[len] == '+' || str[len] == '-')
			return (0);
		if (str[len] == str[i])
			return (0);
		len++;
		i++;
	}
	return (len);
}

void	ft_printint()

int	ft_atoi()

int	ft_atoi_base(char *str, char *base)
{

}

int	main(void)
{
	char	*str;
	char	*base;
	int		result;

	str = "12345";
	base = "01";
	result = ft_atoi_base(str, base);
	ft_printint(result);
}
