#include <stdio.h>

int main()
{
    int staArr[] = {1, 2, 3, 4, 5};
    int len = sizeof(staArr) / sizeof(staArr[0]);

    printf("Static array: ");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", staArr[i]);
    }
    printf("\n");

    return 0;
}