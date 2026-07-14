#include <stdio.h>

int main()
{
    double allNum[5] = {1000.0, 2.0, 3.4, 17.0, 50.0};
    double *p;
    int i;

    p = allNum;

    printf("Use the array value of pointer.\n");
    for (i = 0; i < 5; i++)
    {
        printf("*(p + %d) : %f\n", i, *(p + i));
    }

    printf("Use allNum as the array value of address.\n");
    for (i = 0; i < 5; i++)
    {
        printf("*(allNum + %d) : %f\n", i, *(allNum + i));
    }

    return 0;
}