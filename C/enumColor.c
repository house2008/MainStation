#include <stdio.h>
#include <stdlib.h>

int main()
{

    enum color
    {
        red = 1,
        green,
        blue
    };

    enum color fav_color;

    /*choose the color*/
    printf("Input your favourite color: (1.red, 2.green, 3.blue)");
    scanf("%u", &fav_color);

    switch (fav_color)
    {
    case red:
        printf("Your favourite color is red.");
        break;
    case green:
        printf("Your favourite color is green.");
        break;
    case blue:
        printf("Your favourite color is blue.");
        break;
    default:
        printf("You do not choose your favourite color.");
        break;
    }
    
    return 0;
}