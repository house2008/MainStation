#include <stdio.h>

#define LEN(b) (sizeof(b)) / sizeof(b[0])
int main()
{
    int a[] = {1, 2, 3, 4, 5};
    int length = sizeof(a) / sizeof(a[0]);

    printf("the length of a is %d\n", length);

    int b[] = {1, 2, 3, 4, 5};
    int len = LEN(b);
    
    printf("the length of b is %d\n", len);
    return 0;
}