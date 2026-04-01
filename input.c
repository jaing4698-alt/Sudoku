#include <stdio.h>
#include "common.h"
#include "input.h"
int inp(int *r,int *c,int *n)
{
    printf("\nEnter the row, the column, and the number and 0 as number to CLEAR.\n");
    scanf("%d %d %d",r,c,n);
    if((*r>=1&&*r<=9)&&(*c>=1&& *c<=9)&&(*n>=0 && *n<=9))
        return 1;
    else 
        return 0;
}
