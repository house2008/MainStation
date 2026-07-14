#include <stdio.h>

/*global variables statement*/
int g;

int main()
{
    int a, b;

    /*initialize*/
    a = 10;
    b = 20;
    g = a + b;

    printf("value of a = %d, b = %d, g = %d", a, b, g);
    return 0;
}