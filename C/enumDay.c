#include <stdio.h>
#include <stdlib.h>

int main()
{
    enum DAY
    {
        Saturday,
        Sunday,
        Monday,
        Tuesday,
        Wednesday,
        Thursday,
        Friday
    } workday;

    int a = 1;
    enum DAY weekend;
    weekend = (enum DAY)a; // type conversion
    // it is wrong: weekend = a;
    printf("weekend: %d", weekend);

    return 0;
}