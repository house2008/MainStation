#include <stdio.h>
#include <string.h>

union BasicData
{
    float score;
    char name[50];
};

int main()
{
    union BasicData bd1;

    printf("Memory size occupied by data: %d\n", sizeof(bd1));

    /*DAMAGE*/

    union BasicData bd2;
    bd2.score = 699.0;
    strcpy(bd2.name, "Tiagros");

    printf("bd2.score: %f\n", bd2.score); // failed
    printf("bd2.name: %s\n", bd2.name);   // successful

    /*NORMAL*/

    union BasicData bd3;

    bd3.score = 699.0;
    printf("bd3.score: %f\n", bd3.score); // successful

    strcpy(bd3.name, "Tiagros");
    printf("bd3.name: %s\n", bd3.name); // successful

    return 0;
}