#include <stdio.h>

int main()
{
    int a = 10;
    while (a < 20)
    {
        printf("the value of a: %d\n", a);
        a++;
    }

    printf("\n");

    for (int b = 10; b < 20; b = b + 1)
    {
        printf("the value of b: %d\n", b);
    }

    printf("\n");

    int c = 10;
    do
    {
        printf("the value of c: %d\n", c);
        c++;
    } while (c < 20);

    printf("\n");

    // nested loop

    // find the prime number
    int i, j;
    for (i = 2; i < 100; i++)
    {
        for (j = 2; j * j <= i; j++)
            if (!(i % j))
                break; // composite number
        if (j > (i / j))
            printf("%d is a prime number\n", i);
    }

    printf("\n");

    // output a trianglular array of numbers
    int k = 1, m;
    while (k <= 5)
    {
        j = 1;
        while (j <= k)
        {
            printf("%d ", j);
            j++;
        }
        printf("\n");
        k++;
    }

    printf("\n");

    // output a wildcard character triangle
    int n = 1, p;
    do
    {
        p = 1;
        do
        {
            printf("*");
            p++;
        } while (p <= n);
        n++;
        printf("\n");
    } while (n <= 5);

    return 0;
}