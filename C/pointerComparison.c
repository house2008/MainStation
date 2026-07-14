#include <stdio.h>

int main()
{
    /*Equality*/
    int a = 5;
    int b = 10;
    int *ptr1 = &a;
    int *ptr2 = &a;
    int *ptr3 = &b;

    if (ptr1 == ptr2)
    {
        printf("ptr1 and ptr2 point to the same memory address.\n");
    }
    else
    {
        printf("ptr1 and ptr2 point to different memory address.\n");
    }

    if (!(ptr1 == ptr3))
    {
        printf("ptr1 and ptr3 point to different memory address.\n");
    }
    else
    {
        printf("ptr1 and ptr3 point to the same memory address.\n");
    }

    /*Size*/
    int arr[] = {10, 20, 30, 40, 50};
    int *ptr4 = &arr[1];
    int *ptr5 = &arr[3];

    if (ptr4 < ptr5)
    {
        printf("ptr1 is before ptr2.\n");
    }
    else
    {
        printf("ptr is after ptr2.(Maybe in the same position)\n");
    }

    if (ptr4 > ptr5)
    {
        printf("ptr1 is after ptr2.\n");
    }
    else
    {
        printf("ptr is before ptr2.(Maybe in the same position)\n");
    }

    /*traverse*/
    int *start = arr;
    int *end = &arr[4];
    int *ptr6;

    for (ptr6 = start; ptr6 <= end; ptr6++)
    {
        printf("the current value pointed by the pointer: %d\n", *ptr6);
    }

    return 0;
}