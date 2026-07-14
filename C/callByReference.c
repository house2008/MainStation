#include <stdio.h>

void swap(int *x, int *y);

int main()
{
    int a = 100;
    int b = 200;

    printf("Now, a is %d.\n", a);
    printf("Now, b is %d.\n", b);

    swap(&a, &b); // pointer

    printf("Now, a is %d.\n", a);
    printf("Now, b is %d.\n", b);

    // the results are not the same
    return 0;
}

void swap(int *x, int *y)
{
    int temp;

    temp = *x; // save the address of x
    *x = *y;   // assign y to x
    *y = temp; // assign temp to y

    return;
}