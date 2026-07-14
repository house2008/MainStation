#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void mergeSortRecursion(int arr[], int reg[], int start, int end, int len);
void mergeSortEntrance(int arr[], const int len);
void PrintArr(int arr[], int len);

int main()
{
    int arr[] = {22, 34, 3, 32, 82, 55, 89, 50, 37, 5, 64, 35, 9, 70};
    int len = sizeof(arr) / sizeof(arr[0]);

    mergeSortEntrance(arr, len);
    return 0;
}

void PrintArr(int arr[], int len)
{
    for (int i = 0; i < len; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void mergeSortRecursion(int arr[], int reg[], int start, int end, int len)
{
    if (start >= end)
    {
        return;
    }
    int mid = start + (end - start) / 2;
    int start1 = start, end1 = mid;
    int start2 = mid + 1, end2 = end;

    mergeSortRecursion(arr, reg, start1, end1, len);
    mergeSortRecursion(arr, reg, start2, end2, len);

    int k = start;
    while (start1 <= end1 && start2 <= end2)
    {
        reg[k++] = arr[start1] < arr[start2] ? arr[start1++] : arr[start2++];
    }
    while (start1 <= end1)
    {
        reg[k++] = arr[start1++];
    }
    while (start2 <= end2)
    {
        reg[k++] = arr[start2++];
    }

    memcpy(arr + start, reg + start, (end - start + 1) * sizeof(int));
    PrintArr(arr, len);
}
void mergeSortEntrance(int arr[], const int len)
{
    int *reg = (int *)malloc(len * sizeof(int));
    if (reg == NULL)
    {
        fprintf(stderr, "Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }
    mergeSortRecursion(arr, reg, 0, len - 1, len);
    free(reg);
}