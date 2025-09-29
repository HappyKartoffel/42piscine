/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arguments.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/02 15:51:03 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/02 17:58:21 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

void	print_error(int msg)
{
	if (msg == 1)
		write(2, "No has introducido el número correcto de parámetros\n", 52);
	if (msg == 2)
		write(2, "Error: Se requieren exactamente 16 números.\n", 44);
	if (msg == 3)
		write(2, "Condiciones fuera de rango.\n", 28);
	if (msg == 4)
		write(2, "Error: Se requieren exactamente 16 números.\n", 44);
	exit (1);
}

void	parse_arguments(int argc, char *argv[], int *con)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	if (argc != 2)
		print_error(1);
	while (argv[1][i] != '\0')
	{
		if (argv[1][i] >= '1' && argv[1][i] <= '4')
		{
			if (count < 16)
			{
				con[count] = argv[1][i] - '0';
				count++;
			}
			else
				print_error(2);
		}
		else if (argv[1][i] != ' ')
			print_error(3);
		i++;
	}
	if (count < 16)
		print_error(4);
}
