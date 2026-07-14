#include <stdio.h>
#include <limits.h>
#include <float.h>

int main()
{
    printf("The storage size of 'int':%lu \n", sizeof(int));
    printf("The storage size of 'char':%lu \n", sizeof(char));
    printf("The storage size of 'long int':%lu \n", sizeof(long int));
    printf("The storage size of 'short':%lu \n", sizeof(short));
    printf("The maximum number of bytes for float storage: %lu\n", sizeof(float));
    printf("The maximum of 'float':%E\n", FLT_MAX);
    printf("The minimum of 'float':%E\n", FLT_MIN);
    printf("The precision value of 'float':%d\n", FLT_DIG);

    return 0;
}