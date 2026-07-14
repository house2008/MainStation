#include <stdio.h>

int max(int x, int y)
{
    return x > y ? x : y;
}

int main(void)
{
    /*p is the pointer of Function "max" */
    int (*p)(int, int) = &max; //& can be omitted
    int a, b, c, d;

    printf("Input 3 numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    d = p(p(a, b), c); // d = max(max(a,b),c);

    printf("The greatest number: %d\n", d);
    return 0;
}