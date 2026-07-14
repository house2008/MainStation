#include <stdio.h>

int main()
{
    int sum = 17, count = 5;
    double mean;

    mean = (double)sum / count; // type conversion is prioritized

    printf("Value of mean: %f\n", mean);

    int i = 17;
    char c = 'c'; // ascii: 99
    sum = i + c;  // integer promotion
    printf("Value of sum: %d\n", sum);

    /*no integer promotion*/
    float s;
    s = i + c;
    printf("Value of s: %f\n", s);

    return 0;
}