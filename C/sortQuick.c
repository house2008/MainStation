#include <stdio.h>

typedef struct _Range
{
    int start, end;
} Range;

Range newRange(int s, int e)
{
    Range r;
    r.start = s;
    r.end = e;

    return r;
}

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

void quickSort(int arr[], const int len)
{
    if (len <= 0)
        return;
    Range r[len];
    int p = 0;
    r[p++] = newRange(0, len - 1);

    while (p > 0)
    {
        Range range = r[--p];
        if (range.start >= range.end)
            continue;

        int mid = arr[(range.start + range.end) / 2];

        int left = range.start, right = range.end;

        do
        {
            while (arr[left] < mid)
                ++left;
            while (arr[right] > mid)
                --right;

            if (left <= right)
            {
                swap(&arr[left], &arr[right]);
                left++;
                right--;
            }

        } while (left <= right);

        if (range.start < right)
            r[p++] = newRange(range.start, right);
        if (range.end > left)
            r[p++] = newRange(left, range.end);
        PrintArr(arr, len);
    }
}

int main()
{
    int arr[] = {22, 34, 3, 32, 82, 55, 89, 50, 37, 5, 64, 35, 9, 70};
    int len = sizeof(arr) / sizeof(arr[0]);

    quickSort(arr, len);
    return 0;
}