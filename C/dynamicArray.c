#include <stdio.h>
#include <stdlib.h>

int main()
{
    int size = 5;
    int *dynArr = (int *)malloc(size * sizeof(int)); // dynamic array memory allocation

    if (dynArr == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d elements: ", size);
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &dynArr[i]);
    }

    printf("Dynamic Array: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", dynArr[i]);
    }
    printf("\n");

    free(dynArr); // dynamic array memory release
    return 0;
}