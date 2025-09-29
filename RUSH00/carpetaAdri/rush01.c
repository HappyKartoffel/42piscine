/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/22 12:03:16 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/02/22 12:40:34 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	write_line(char i, char m, char f, int l)
{
	int	index;

	index = 1;
	ft_putchar(i);
	if (l > 1)
	{
		while (index <= (l - 2))
		{
			ft_putchar(m);
			index++;
		}
		ft_putchar(f);
	}
	ft_putchar('\n');
}

void	rush(int nc, int nf)
{
	int	f;

	f = 1;
	while (f <= nf)
	{
		if (f == 1)
			write_line('/', '*', '\\', nc);
		else if (f == nf)
			write_line('\\', '*', '/', nc);
		else
			write_line('*', ' ', '*', nc);
		f++;
	}
}
