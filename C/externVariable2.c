#include <stdio.h>

extern int count;

void writeExtern(void)
{
    printf("count is %d\n", count);
}