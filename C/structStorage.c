#include <stdio.h>

typedef struct person
{
    double weight;
    double height;
    int age;
} PN;

struct resume
{
    struct person p;
    char name[100];
};

struct NODE
{
    char string[100];
    struct NODE *next_node;
};

struct B;
struct A
{
    struct B *partner;
    // other members;
};
struct B
{
    struct A *partner;
    // other members;
};

int main()
{
    struct unknown
    {
        int x;
        int y;
        int z;
        char equ[100];
    } u1 = {14, 15, 16, "Euler"};
    printf("x: %d\ny: %d\nz: %d\nequation: %s\n", u1.x, u1.y, u1.z, u1.equ);

    struct collection
    {
        char teacher[6];
        char student[48];
        int size;
        double score;
    };
    struct collection c1;

    PN p1, p2, p3, family[6];

    return 0;
}