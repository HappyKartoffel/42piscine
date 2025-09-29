/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/01 18:19:22 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/01 20:10:21 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

void	print_grid(int grid[4][4])
{
	char	c;
	int		i;
	int		j;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			c = grid[i][j] + '0';
			write(1, &c, 1);
			if (j < 3)
				write(1, " ", 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}

void	safe_rules_columns(int grid[4][4], int hints[16])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (hints[i] == 1)
			grid[0][i] = 4;
		if (hints[i] == 4)
		{
			grid[0][i] = 1;
			grid[1][i] = 2;
			grid[2][i] = 3;
			grid[3][i] = 4;
		}
		if (hints[i + 4] == 1)
			grid[3][i] = 4;
		if (hints[i + 4] == 4)
		{
			grid[3][i] = 1;
			grid[2][i] = 2;
			grid[1][i] = 3;
			grid[0][i] = 4;
		}
		i++;
	}
}

void	safe_rules_rows(int grid[4][4], int hints[16])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (hints[i + 8] == 1)
			grid[i][0] = 4;
		if (hints[i + 8] == 4)
		{
			grid[i][0] = 1;
			grid[i][1] = 2;
			grid[i][2] = 3;
			grid[i][3] = 4;
		}
		if (hints[i + 12] == 1)
			grid[i][3] = 4;
		if (hints[i + 12] == 4)
		{
			grid[i][3] = 1;
			grid[i][2] = 2;
			grid[i][1] = 3;
			grid[i][0] = 4;
		}
		i++;
	}
}

int	is_possible(int hints[16])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (hints[i] == 1 && hints[i + 4] == 1)
			return (1);
		if (hints[i + 8] == 1 && hints[i + 12] == 1)
			return (1);
		if (hints[i] + hints[i + 4] < 3 || hints[i] + hints[i + 4] > 5)
			return (1);
		if (hints[i + 8] + hints[i + 12] < 3 || hints[i + 8] + hints[i + 12] > 5)
			return (1);
		i++;
	}
	return (0);
}

int	main(int argc, char *argv[])
{
	char	*arg;
	int		con[16];
	int		i;
	int		j;
	int		count;
	int		grid[4][4];

	if (argc != 2)
	{
		write(2, "No has introducido el número correcto de parámetros\n", 52);
		return (1);
	}
	arg = argv[1];
	i = 0;
	count = 0;
	while (arg[i] != '\0')
	{
		if (arg[i] >= '1' && arg[i] <= '4')
		{
			if (count < 16)
			{
				con[count] = arg[i] - '0';
				count++;
			}
			else
			{
				write(2, "Error: Se requieren exactamente 16 números.\n", 45);
				return (1);
			}
		}
		else if (arg[i] != ' ')
		{
			write(2, "Condiciones fuera de rango.\n", 28);
			return (1);
		}
		i++;
	}
	if (count < 16)
	{
		write(2, "Error: Se requieren exactamente 16 números.\n", 45);
		return (1);
	}
	if (is_possible(con) == 1)
	{
		write(2, "Error: Restricciones incompatibles, sin solución.\n", 49);
		return (1);
	}
	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			grid[i][j] = 0;
			j++;
		}
		i++;
	}
	safe_rules_columns(grid, con);
	safe_rules_rows(grid, con);
	print_grid(grid);
	return (0);
}
