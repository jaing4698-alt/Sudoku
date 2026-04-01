#include <stdio.h>
#include "result.h"
#include "common.h"
void showresult(int timetaken)
{
    int minutes=timetaken/60;
    int seconds=timetaken % 60;
    printf("\n========Result==========\n");
    printf("Time Taken: %d min %d sec\n",minutes,seconds);
    printf("Target Time: 15 Minutes\n\n");
    if(timetaken <=900)
    {
        printf("Genius ! You scored 10/10\n");
    }
        else  if(timetaken <=1080)
    {
        printf("Excellent ! You scored 8/10\n");
    }
    else  if(timetaken <=1320)
    {
        printf("Good! You scored 6/10\n");
    }
    else if(timetaken <=1320)
    {
        printf("Average ! You scored 4/10\n");
    }
    else  {

    
        printf("Poor ! You scored 2/10\n");
    }
        
    }
    
