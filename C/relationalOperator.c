#include <stdio.h>

int main()
{
    int a = 21, b = 15, c;

    if (a == b)
    {
        printf("1st: a is equal to b\n");
    }
    else
    {
        printf("1st: a is not equal to b\n");
    }
    if (a <= b)
    {
        printf("2nd: a is less than b\n");
    }
    else
    {
        printf("2nd: a is not less than b\n");
    }
    if (a > b)
    {
        printf("3rd: a is greater than b\n");
    }
    else
    {
        printf("3rd: a is not greater than b\n");
    }

    // change the value of a and b
    a = 5;
    b = 20;
    if (a <= b)
    {
        printf("4th: a is less than or equal to b\n");
    }
    if (b >= a)
    {
        printf("5th: b is greater than or equal to a\n");
    }
    return 0;
}