#include <stdio.h>

int main()
{
    int rank = 2, def = 666; // accept char, but not accept float
    switch (rank)
    {
    case 1:
        printf("First!\n");
        // break;
    case 2:
        printf("Second!\n");
        // break;
    case 3:
        printf("Third!\n");
        // break;
    default:
        printf("Rank!\n");
        break; // You don't have to write it.
    }
    // output "Second!""Third!""Rank!"

    switch (rank)
    {
    case 2:
        printf("Outer rank!\n");
        switch (def)
        {
        case 666:
            printf("Inner rank!\n");
            break;
        }
        break;
        /*default:
            break;*/
    }
    printf("Rank: %d\n", rank);
    printf("Def: %d\n", def);
    return 0;
}