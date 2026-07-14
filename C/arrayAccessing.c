#include <stdio.h>

int main()
{
    int n[60];
    int i, j;

    for (i = 0; i < 57; i++)
    {
        n[i] = i + 2020101;
    }

    /*output*/
    for (j = 0; j < 57; j++)
    {
        printf("Student[%d] = %d\n", j + 1, n[j]);
    }

    return 0;
}