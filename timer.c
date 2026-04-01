#include "timer.h"
#include "common.h"
#include <stdio.h>
#include <time.h>
time_t starttime,endtime;
void starttimer()
{
    starttime = time(NULL);
}
int stoptimer()
{
    endtime=time(NULL);
    return(int)(endtime - starttime);
}