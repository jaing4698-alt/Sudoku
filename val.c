#include <stdio.h>
#include "val.h"
#include "common.h"
int val(int m,int n,int x,int g[9][9])
{
    int i=0,j=0,r,c;
    if(x ==0)
    {
        return 1;
    }
    if((g[m][n])!=0)
    {
        printf("\nThis cell already has a number. Use 0 to clear !\n");
        return 0;
    }
    for(i=0;i<9;i++)
    {
        if(g[m][i] == x|| g[i][n]==x)
        {
            return 0;
        }
    }
    int startrow = (m/3)*3;
    int startcol = (n/3)*3;
    for(i=startrow ; i<startrow +3 ;i++)
    {
        for(j=startcol;j<startcol +3;j++)
        {
            if(g[i][j]==x)
            {
                return 0;
            }
        }
    }
    return 1;
}