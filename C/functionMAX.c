#include <stdio.h>

int numMax(int num1, int num2);

int main()
{
    int a = 100, b = 100;
    int maximum;
    maximum = numMax(a, b);

    printf("The maximum is %d\n", maximum);
    return 0;
}

int numMax(int num1, int num2)
{
    int res;

    if (num1 > num2)
        res = num1;
    else
    {
        res = num2;
    }

    return res;
}