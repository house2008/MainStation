#include <stdio.h>

struct Person
{
    char name[20];
    int age;
    float height;
};

int main()
{
    struct Person p;
    printf("the size of Struct Person: %zu Bytes\n", sizeof(p));

    return 0;
}