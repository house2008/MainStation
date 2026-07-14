#include <stdio.h>

void insertionSort(int arr[], int len);
void PrintArr(int arr[], int len);

int main()
{
    int arr[] = {22, 34, 3, 32, 82, 55, 89, 50, 37, 5, 64, 35, 9, 70};
    int len = sizeof(arr) / (sizeof(arr[0]));

    insertionSort(arr, len);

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

void insertionSort(int arr[], int len)
{
    for (int i = 0; i < len; i++)
    {
        int temp = arr[i];
        int j = i;
        while (j > 0 && arr[j - 1] > temp)
        {
            arr[j] = arr[j - 1];
            j--;
        }
        arr[j] = temp;
        PrintArr(arr, len);
    }
}