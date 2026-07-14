#include <stdio.h>

int main()
{
    int a = 5;
    int b = 20;
    int c;

    if (a && b)
    {
        printf("1st: True\n");
    }
    if (a || b)
    {
        printf("2nd: True\n");
    }
    a = 0;
    b = 10;
    if (a && b)
    {
        printf("3rd: True\n");
    }
    else
    {
        printf("3rd: False\n");
    }
    if (!(a && b))
    {
        printf("4th: True\n");
    }
    return 0;
}