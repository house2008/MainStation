#include <stdio.h>

enum PEOPLE // PEOPLE can be omitted
{
    HOUSE = 520, // default: 0
    CAKE = 1314,
    DENNIS, // 1315
    DOG,    // 1316
    TINA,   // 1317
    CK      // 1318
} member1;
/*
#define HOUSE 520
#define CAKE 1314
#define DENNIS 1315
#define DOG 1316
...
*/
int main()
{
    enum PEOPLE member2;
    member1 = HOUSE;
    member2 = CAKE;
    printf("%d%d\n", member1, member2);

    enum PEOPLE membership;
    for (membership = HOUSE; membership <= CK; membership++)    //it is discontinuous, so you cannot traverse the type of enum
    {
        printf("312 member: %d\n", membership);
    }

    return 0;
}