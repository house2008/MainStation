#include <stdio.h>

int main()
{
    int d_int;
    float f_float;
    printf("Enter an integer and a float: ");
    scanf("%d %f", &d_int, &f_float);
    printf("Integer = %d\n", d_int);
    printf("Float = %.2f\n", f_float);
    return 0;
}