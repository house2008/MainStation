#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char name[100];
    char *description;

    strcpy(name, "Cake Li");

    description = (char *)malloc(200 * sizeof(char));
    // description = (char *)calloc(200, sizeof(char));
    if (description == NULL)
    {
        fprintf(stderr, "ERROR - unable to allocate required memory\n");
    }
    else
    {
        strcpy(description, "Cake Li is the people who House falls in love with.");
    }
    printf("Name = %s\n", name);
    printf("Description = %s\n", description);

    return 0;
}