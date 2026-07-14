#include <stdio.h>

void swap(int x, int y);

int main()
{
    int a = 100;
    int b = 200;

    printf("Now, a is %d.\n", a);
    printf("Now, b is %d.\n", b);

    swap(a, b);

    printf("Now, a is %d.\n", a);
    printf("Now, b is %d.\n", b);

    // the results are just the same
    return 0;
}

void swap(int x, int y)
{
    int temp;

    temp = x;
    x = y;
    y = temp;

    return;
}