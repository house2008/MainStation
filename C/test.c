#include <stdio.h>

/*Global variables definition*/
int x = 1;
int y = 2;
int addtwonum();
int main()
{
    int result;
    result = addtwonum();
    printf("result :%d\n", result);

    return 0;
}