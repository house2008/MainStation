#include <stdio.h>

const int MAX = 3;

struct Point
{
    int x;
    int y;
};

int main()
{
    // plus

    /*Array*/
    int var[] = {10, 100, 200};
    int i, *ptr1;

    // set ptr to point to the starting address of the array var
    ptr1 = var;

    for (i = 0; i < MAX; i++)
    {
        printf("Stored address: var[%d] = %p\n", i, ptr1);
        printf("Stored value: var[%d] = %d\n", i, *ptr1);
        ptr1++; // move ptr to the position of the next array element
    }

    /*Charcter*/
    char str[] = "House and Cake";
    char *ptr2 = str;

    printf("Initial character: %c\n", *ptr2);

    ptr2++;
    printf("Character after addition: %c\n", *ptr2);

    /*Struct*/
    struct Point points[] = {{1, 2}, {3, 4}, {5, 6}};
    struct Point *ptr3 = points;

    printf("Initial point: (%d, %d)\n", ptr3->x, ptr3->y);

    ptr3++;
    printf("Point after addition: (%d, %d)\n", ptr3->x, ptr3->y);

    // minus

    /*Array*/
    int arr[] = {10, 20, 30, 40, 50};
    int *ptr4 = &arr[4]; // ptr4 is pointed to the last element of the array

    printf("Initial value: %d\n", *ptr4);

    ptr4--;
    printf("Value after substraction: %d\n", *ptr4);

    ptr4--;
    printf("Value after a second substraction: %d\n", *ptr4);

    /*Character*/
    char *ptr5 = &str[13];

    printf("Initial character: %c\n", *ptr5);

    ptr5--;
    printf("Character after substraction: %c\n", *ptr5);

    ptr5--;
    printf("Character after a second substraction: %c\n", *ptr5);

    /*struct*/
    struct Point *ptr6 = &points[2];

    printf("Initial point: (%d, %d)\n", ptr6->x, ptr6->y);

    ptr6--;
    printf("Point after substraction: (%d, %d)\n", ptr6->x, ptr6->y);

    ptr6--;
    printf("Point after a second substraction: (%d, %d)\n", ptr6->x, ptr6->y);

    return 0;
}