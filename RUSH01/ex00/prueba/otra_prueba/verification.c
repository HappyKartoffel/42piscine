/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verification.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/02 16:26:20 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/02 18:27:23 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	is_possible(int box[16])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (box[i] == 1 && box[i + 4] == 1)
			return (1);
		if (box[i + 8] == 1 && box[i + 12] == 1)
			return (1);
		if (box[i] + box[i + 4] < 3 || box[i] + box[i + 4] > 5)
			return (1);
		if (box[i + 8] + box[i + 12] < 3 || box[i + 8] + box[i + 12] > 5)
			return (1);
		i++;
	}
	return (0);
}

int	check_row(int grid[4][4], int row)
{
	int	seen[4];
	int	j;
	int	num;

	j = 0;
	seen[0] = 0;
	seen[1] = 0;
	seen[2] = 0;
	seen[3] = 0;
	while (j < 4)
	{
		num = grid[row][j];
		if (num != 0)
		{
			if (seen[num - 1])
				return (1);
			seen[num - 1] = 1;
		}
		j++;
	}
	return (0);
}

int	check_col(int grid[4][4], int col)
{
	int	seen[4];
	int	j;
	int	num;

	j = 0;
	seen[0] = 0;
	seen[1] = 0;
	seen[2] = 0;
	seen[3] = 0;
	while (j < 4)
	{
		num = grid[j][col];
		if (num != 0)
		{
			if (seen[num - 1])
				return (1);
			seen[num - 1] = 1;
		}
		j++;
	}
	return (0);
}

int	check_grid(int grid[4][4])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (check_row(grid, i))
			return (1);
		if (check_col(grid, i))
			return (1);
		i++;
	}
	return (0);
}
