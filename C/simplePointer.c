#include <stdio.h>

int main()
{
    int *ptr1 = NULL;
    if (!ptr1)
        printf("the address of ptr is %p\n", ptr1);

    int var = 10;
    int *ip;
    ip = &var; // store the address of var
    printf("the address of ip: %p\n", ip);

    printf("the value of ip: %d\n", *ip);

    printf("the address of var is %p\n", &var);

    return 0;
}