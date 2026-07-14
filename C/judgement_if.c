#include <stdio.h>

int main()
{
    int a = 10, b = 100, c = 50;
    if (a < 20)
    {
        printf("a is less than 20\n");
    }
    printf("a is %d\n", a);

    if (b < 20)
    {
        printf("b is less than 20\n");
    }
    else
    {
        printf("b is bigger than 20\n");
    }
    printf("b is %d\n", b);

    if (c == 10)
    {
        printf("10!\n");
    }
    else if (c == 20)
    {
        printf("20!\n");
    }
    else if (c == 30)
    {
        printf("30!\n");
    }
    else
    {
        printf("No matched value!\n");
    }
    printf("The exact value: %d\n", c);

    // nested 'if' statement
    int d = 100, e = 200;
    if (d == 100)
    {
        if (e == 200)
        {
            printf("d is 100, and e is 200\n");
        }
    }
    printf("the accurate value of d is %d\n", d);
    printf("the accurate value of e is %d\n", e);

    // '?:'operator(ternary operator)
    int num;

    printf("Input a number:");
    scanf("%d", &num);

    (num % 2 == 0) ? printf("It is an even.\n") : printf("It is an odd.\n");

    return 0;
}