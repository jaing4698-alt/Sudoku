#include <stdio.h>
#include "common.h"
#include "display.h"
void displaygrid(int grid[SIZE][SIZE])
{
    printf("\n~ ~  ~ ~ ~ ~ ~ SUDOKU GAME~ ~ ~ ~ ~ ~ ~ ~ \n\n");
    for(int i=0;i<SIZE;i++)
    {    
        
        if((i)%3==0 && (i)!=0)
        { 
          printf(" ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ ~ \n");
        }
       
        for(int j=0;j<SIZE;j++)
        {
            if(j%3 ==0 && j!=0)
            {
               printf("|  ");
            }
            if (grid[i][j] == 0)
            {
                printf("_  ");
            }
            else
             {
              printf("%d  ",grid[i][j]);
             }
        
        }
        printf("|\n");
        
    }
}