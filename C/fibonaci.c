#include <stdio.h>

#define MAX 20

int fibonaci(int i)
{
    if (i == 0)
    {
        return 0;
    }
    if (i == 1)
    {
        return 1;
    }
    return fibonaci(i - 1) + fibonaci(i - 2);
}

int main()
{
    int i = 1;
    for (i = 0; i < MAX; i++)
    {
        printf("%d\t\n", fibonaci(i));
    }

    return 0;
}