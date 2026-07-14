#include <stdio.h>

const int MAX = 3;

int main()
{
    int var[] = {10, 100, 200};
    int i, *ptr[MAX];

    for (i = 0; i < MAX; i++)
    {
        ptr[i] = &var[i];
    }

    for (i = 0; i < MAX; i++)
    {
        printf("Value of var[%d] = %d\n", i, *ptr[i]);
    }

    const char *names[] = {
        "House",
        "Cake",
        "Jack",
        "Sweetheart",
    };
    for (i = 0; i < 4; i++)
    {
        printf("Value of names[%d] = %s\n", i, names[i]);
    }

    int num1 = 10, num2 = 20, num3 = 30;
    int *ptrArr[3];

    ptrArr[0] = &num1;
    ptrArr[1] = &num2;
    ptrArr[2] = &num3;

    printf("Value at index 0: %d\n", *ptrArr[0]);
    printf("Value at index 1: %d\n", *ptrArr[1]);
    printf("Value at index 2: %d\n", *ptrArr[2]);

    return 0;
}