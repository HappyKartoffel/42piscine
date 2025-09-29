/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   grid.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alfrsanc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/02 11:46:18 by alfrsanc          #+#    #+#             */
/*   Updated: 2025/03/02 15:28:20 by alfrsanc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

 void    print_grid(int grid[4][4])
 {
         char    c;
          int             i;
          int             j;
  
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
  
  void    safe_rules_columns(int grid[4][4], int hints[16])
  {
          int     i;
  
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
  
  void    safe_rules_rows(int grid[4][4], int hints[16])
  {
        int     i;
  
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

