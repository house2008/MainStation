#include <stdio.h>

void swap(int *x, int *y)
{
    int t = *x;
    *x = *y;
    *y = t;
}

void PrintArr(int arr[], int len)
{
    for (int i = 0; i < len; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void quickSortRecursion(int arr[], int start, int end, int len)
{
    if (start >= end)
    {
        return;
    }

    int mid = arr[end];
    int left = start, right = end - 1;

    while (left < right)
    {
        while (left < right && arr[left] < mid)
            left++;
        while (left < right && arr[right] >= mid)
            right--;
        swap(&arr[left], &arr[right]);
    }

    if (arr[left] >= arr[end])
        swap(&arr[left], &arr[end]);
    else
        left++;
    PrintArr(arr, len);
    quickSortRecursion(arr, start, left - 1, len);
    quickSortRecursion(arr, left + 1, end, len);
}

void quickSortEntrance(int arr[], int len)
{
    quickSortRecursion(arr, 0, len - 1, len);
}

int main()
{
    int arr[] = {22, 34, 3, 32, 82, 55, 89, 50, 37, 5, 64, 35, 9, 70};
    int len = sizeof(arr) / sizeof(arr[0]);

    quickSortEntrance(arr, len);

    return 0;
}