/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 14:53:33 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/11 17:36:35 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_params(int argc, char *argv[])
{
	int	i;
	int	j;

	i = 1;
	while (i < argc)
	{
		j = 0;
		while (argv[i][j] != '\0')
		{
			write(1, &argv[i][j], 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}

int	main(int argc, char *argv[])
{
	char	*aux;
	int		size;
	int		i;
	int		sorted;
	int		j;

	size = argc - 1;
	sorted = 0;
	while (!sorted)
	{
		sorted = 1;
		i = 1;
		while (i < size)
		{
			j = 0;
			if (argv[i][j] > argv[i + 1][j])
			{
				aux = argv[i];
				argv[i] = argv [i + 1];
				argv[i + 1] = aux;
				sorted = 0;
			}
			i++;
		}
	}
	ft_print_params(argc, argv);
	return (0);
}
