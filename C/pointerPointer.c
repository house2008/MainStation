#include <stdio.h>

int main()
{
    int var;
    int *ptr1;
    int **ptr2;

    var = 100;

    ptr1 = &var;  // access the address of var
    ptr2 = &ptr1; // access the address of ptr1

    printf("var = %d\n", var);
    printf("ptr1 = %p\n", ptr1);
    printf("*ptr1 = %d\n", *ptr1);
    printf("ptr2 = %p\n", ptr2);
    printf("*ptr2 = %d\n", **ptr2);
    return 0;
}