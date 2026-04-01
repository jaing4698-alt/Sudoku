#include <stdio.h>
#include <time.h>
#include "common.h"
#include "auth.h"
#include "gen.h"
#include "display.h"
#include "input.h"
#include "val.h"
#include "result.h"
#include "timer.h"

int main()
{
    int grid[SIZE][SIZE];
        char username[20];
    int choice,row,cal,value,count=30,tt;
    char currentuser[20];
    printf("-----User Authentication------\n");
    printf(" 1.Signup \n 2.Login \n Enter Choice: ");
    scanf("%d",&choice);
    if(choice==1)
    {
        signup();
        printf("\nNow please login to continue...\n");
        if(!login(username))
        {
            printf("\nLogin Failed !\n");
            return 0;
        }
    }
    else if(choice ==2)
    {
    if(!login(username))
    {
        printf("\nLogin Failed !\n");
        return 0;
    }
    }
    else{
        printf("\nInvalid Choice !\n");
        return 0;
    }
    
        printf("\nYou can now start the Sudoku Game ! \n");
        printf("\n WELCOME %s! \n",username);
        generatepuzzle(grid);
        displaygrid(grid);
        starttimer();
        while(count<81)
        {
            if(inp(&row,&cal,&value)==1)
            {
                if(val(row-1,cal-1,value,grid)==1)
                {
                      if(value==0 && grid[row-1][cal-1] !=0)
                      {
                        count --;
                      }
                
                      else if(value !=0 && grid[row-1][cal-1]==0)
                     {
                    count++;
                     }
                grid[row-1][cal-1]=value;
                displaygrid(grid);
                    }
                else
                {
                    printf("\nInvalid Move ! Rule violation.\n");
                }
            }
            
            else
            {
                printf("\nInvalid Input! Use numbers 0-9\n");
            }
        }
        tt = stoptimer();
            
        printf("\n~ ~ ~ ~ ~ ~Congratulations ! You solved the puzzle!~ ~ ~ ~ ~\n");
        showresult(tt);

return 0;   
}
