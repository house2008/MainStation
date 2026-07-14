#include <stdio.h>

struct
{
    unsigned int age : 3;
} Age;

struct bs
{
    int a : 8;
    int b : 2;
    int c : 6;
} data;

struct packed_struct
{
    unsigned int f1 : 1;
    unsigned int f2 : 1;
    unsigned int f3 : 1;
    unsigned int f4 : 1;
    unsigned int type : 4;
    unsigned int mine : 9;
};

int main()
{
    struct packed_struct pack;

    pack.f1 = 1;
    pack.f2 = 0;
    pack.f3 = 1;
    pack.f4 = 0;
    pack.type = 7;
    pack.mine = 255;

    printf("f1: %u\n",pack.f1);
    printf("f2: %u\n", pack.f2);
    printf("f3: %u\n", pack.f3);
    printf("f4: %u\n", pack.f4);
    printf("type: %u\n", pack.type);
    printf("mine: %u\n", pack.mine);
    
    return 0;
}