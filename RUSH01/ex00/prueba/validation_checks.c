/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation_checks.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/02 12:14:03 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/02 15:42:35 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	check_arguments(int argc, char *argv[])
{
	char	*arg;
	int		count;

	if (argc != 2)
	{
		write(2, "No has introducido el número correcto de parámetros\n", 53);
		return (0);
	}
	arg = argv[1];
	if (*arg == '\0')
		write(2, "Error: El argumento está vacío.\n", 32);
	count = 0;
	while (*arg != '\0')
	{
		if (*arg >= '1' && *arg <= '4')
			count++;
		else if (*arg != ' ' && *arg != '\0')
		{
			write(2, "Condiciones fuera de rango.\n", 28);
			return (0);
		}
		arg++;
	}
	return (count);
}

int	check_num_argv(int num)
{
	if (num != 16)
	{
		write(2, "Error: Se requieren exactamente 16 números.\n", 46);
		return (0);
	}
	return (1);
}

int	is_possible(int *hints)
{
         int     i;
 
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
