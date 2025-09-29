/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/02 15:47:45 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/02 18:11:04 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	parse_arguments(int argc, char *argv[], int *box);
int		is_possible(int box[16]);
void	initialize_grid(int grid[4][4]);
void	sure_column_rules(int grid[4][4], int box[16]);
void	sure_row_rules(int grid[4][4], int box[16]);
void	print_grid(int grid[4][4]);
int		check_grid(int grid[4][4]);

int	main(int argc, char *argv[])
{
	int	con[16];
	int	grid[4][4];

	parse_arguments(argc, argv, con);
	if (is_possible(con))
	{
		write(2, "Error: Restricciones incompatibles, sin solución.\n", 49);
		return (1);
	}
	initialize_grid(grid);
	sure_column_rules(grid, con);
	sure_row_rules(grid, con);
	if (check_grid(grid))
	{
		write(2, "Error: Restricciones incompatibles, sin solución.\n", 49);
		return (1);
	}
	print_grid(grid);
	return (0);
}
