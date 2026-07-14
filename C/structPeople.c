#include <stdio.h>
#include <string.h>

struct People
{
    char name[50];
    char hobby[100];
    unsigned long birth_date;
    int age;
};

int main()
{
    struct People p1, p2;

    strcpy(p1.name, "House");
    strcpy(p1.hobby, "Playing Arknight and Genshin Impact");
    p1.age = 17;
    p1.birth_date = 20080824;

    strcpy(p2.name, "Cake");
    strcpy(p2.hobby, "Playing Arknight and Star Rail");
    p2.age = 18;
    p2.birth_date = 20080701;

    printf("People 1 name: %s\n", p1.name);
    printf("People 1 hobby: %s\n", p1.hobby);
    printf("People 1 birth date: %ld\n", p1.birth_date);
    printf("People 1 age: %d\n", p1.age);

    printf("People 2 name: %s\n", p2.name);
    printf("People 2 hobby: %s\n", p2.hobby);
    printf("People 2 birth date: %ld\n", p2.birth_date);
    printf("People 2 age: %d\n", p2.age);

    return 0;
}