/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 11:33:21 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/02/23 12:23:24 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	rush(int x, int y)
{
	int	c;
	int	r;

	r = 1;
	while (r <= y)
	{
		c = 1;
		while (c <= x)
		{
			if (((r == 1 && c == 1) || (c == x && r == y)) && (x > 1 && y > 1))
				ft_putchar('o');
			else if ((r == y && c == 1) || (r == 1 && c == x))
				ft_putchar('o');
			else if (c == 1 || c == x)
				ft_putchar('|');
			else if (r == 1 || r == y)
				ft_putchar('-');
			else
				ft_putchar(' ');
			c++;
		}
		ft_putchar('\n');
		r++;
	}
}
