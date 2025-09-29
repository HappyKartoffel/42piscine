/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   safe_rules.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/02 11:52:00 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/02 12:08:56 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	safe_rules_columns(int grid[4][4], int box_seen[16])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (box_seen[i] == 1)
			grid[0][i] = 4;
		if (box_seen[i] == 4)
		{
			grid[0][i] = 1;
			grid[1][i] = 2;
			grid[2][i] = 3;
			grid[3][i] = 4;
		}
		if (box_seen[i + 4] == 1)
			grid[3][i] = 4;
		if (box_seen[i + 4] == 4)
		{
			grid[3][i] = 1;
			grid[2][i] = 2;
			grid[1][i] = 3;
			grid[0][i] = 4;
		}
		i++;
	}
}

void	safe_rules_rows(innt grid[4][4], int box_seen[16])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (box_seen[i + 8] == 1)
			grid[i][0] = 4;
		if (box_seen[i + 8] == 4)
		{
			grid[i][0] = 1;
			grid[i][1] = 2;
			grid[i][2] = 3;
			grid[i][3] = 4;
		}
		if (box_seen[i + 12] == 1)
		{
			grid[i][3] = 1;
			grid[i][2] = 2;
			grid[i][1] = 3;
			grid[i][0] = 4;
		}
		i++;
	}
}
