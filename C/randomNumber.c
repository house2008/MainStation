#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int *getRandom()
{
    static int r[10];
    /*C does not support returning the address of a local variable outside a function, except for static variables*/
    int i;

    /*set seed*/
    srand((unsigned)time(NULL));
    for (i = 0; i < 10; i++)
    {
        r[i] = rand();
        printf("r[%d] = %d\n", i, r[i]);
    }

    return r;
}

int main()
{
    int *p;
    int i;

    p = getRandom();
    for (i = 0; i < 10; i++)
    {
        printf("*(p + %d): %d\n", i, *(p + i)); // p[i]
    }

    return 0;
}