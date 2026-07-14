#include <stdio.h>
#include <string.h>

struct
{
    unsigned int age : 3;
} AGE;

struct ex1
{
    int a : 4;
    int : 2; // cannot be used(empty bitfield)
    /*only used to adjust the position or fill the field*/
    int b : 5;
    int c : 6;
};

int main()
{
    AGE.age = 4;
    printf("Sizeof(AGE): %d\n", sizeof(AGE));
    printf("AGE.age: %d\n", AGE.age);

    AGE.age = 7;
    printf("AGE.age: %d\n", AGE.age);

    /*Warning:Overflow*/
    AGE.age = 8;
    printf("AGE.age: %d\n", AGE.age);

    struct ex1 e;

    printf("Size of ex1: %lu bytes\n", sizeof(e));

    return 0;
}