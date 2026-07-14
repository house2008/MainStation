#include <stdio.h>
#include <time.h>

void RealTime(unsigned long *NowTime);

int main()
{
    unsigned long sec;

    RealTime(&sec);

    printf("Now it is Second %ld\n", sec);

    return 0;
}

void RealTime(unsigned long *NowTime)
{
    *NowTime = time(NULL);
    return;
}