#include <stdio.h>

int main()
{
    // break
    int a = 10;
    while (a < 20)
    {
        printf("the value of a is %d\n", a);
        a++;
        if (a > 15)
        {
            break;
        }
    }

    printf("\n");

    // continue
    int b = 10;
    do
    {
        if (b == 15)
        {
            b = b + 1;
            continue;
        }
        printf("the value of b is %d\n", b);
        b++;
    } while (b < 20);

    printf("\n");

    // goto
    int c = 10;
LOOP:
    do
    {
        if (c == 15)
        {
            c = c + 1;
            goto LOOP;
        }
        printf("the value of c is %d\n", c);
        c++;
    } while (c < 20);

    return 0;
}