#include <stdio.h>

/* There are 4 typical storage classes:
    auto, register, static, extern

    auto: define local variables in function;
    register: define local variable in registers;(access quickly)
    static: define local or global variables that are initialized only once;
*/
void func1(void);

static int count = 10;

int main()
{
    while (count--)
    {
        func1();
    }
    return 0;
}

void func1(void)
{
    // been executed only once;
    static int elephant = 5;

    elephant++;
    printf("elephant: %d,count: %d\n", elephant, count);
}