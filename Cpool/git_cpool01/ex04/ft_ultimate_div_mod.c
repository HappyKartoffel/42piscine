/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <alfrsanc@student.42madrid.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/21 13:09:23 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/02/24 14:38:04 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	aux;

	aux = *a;
	*a = *a / *b;
	*b = aux % *b;
}

/*int	main(void)
{
	int	a;
	int	b;

	a = 45;
	b = 8;
	ft_ultimate_div_mod(&a, &b);
	return (0);
}*/
