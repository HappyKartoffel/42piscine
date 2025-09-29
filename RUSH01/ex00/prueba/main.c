/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/02 12:49:16 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/02 15:40:46 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	check_arguments(int argc, char *argv[]);
int	check_num_argv(int num);
int	is_possible(int *b_seen);
void	safe_rules_columns(int grid[4][4], int b_seen[16]);
void	safe_rules_rows(int grid[4][4], int b_seen[16]);
void	print_grid(int grid[4][4]);

void	argv_to_int(char *argv, int *b_seen)
{
	int	i;

	i = 0;
	while (i < 16)
	{
		if (argv[i] != ' ')
			b_seen[i] = argv[i] - '0';
		i++;
	}
}

int	main(int argc, char *argv[])
{
	int	num_argc;
	int	b_seen[16];
	int	i;
	int	j;
	int	grid[4][4];

	num_argc = check_arguments(argc, argv);
	if (num_argc != 0 && check_num_argv(num_argc))
	{
		argv_to_int(argv[1], b_seen);
		if (is_possible(b_seen) == 0)
		{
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
			safe_rules_columns(grid, b_seen);
			safe_rules_rows(grid, b_seen);
			print_grid(grid);
		}
		else
			write(1, "no hay solucion", 15);
	}
	return (0);
}
