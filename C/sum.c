#include <stdio.h> //Header file inclusion

#define PI 3.14159 // Macro definition

int ABPlus(int a, int b);
int main() // Main function
{
    // Variable statements
    int num1, num2, sum;

    // User input
    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    // Function invocation
    sum = ABPlus(num1, num2);

    // Output
    printf("Sum: %d\n", sum);

    // Number judgement
    if (sum > num1)
    {
        printf("%d is bigger than %d", sum, num1);
    }
    else
    {
        if (sum < num1)
        {
            printf("%d is smaller than %d", sum, num1);
        }
        else
        {
            printf("%d is equal to %d", sum, num1);
        }
    }

    return 0;
    /*Returning 0 means the procedure can be successfully execute.*/
}

// Function definition
int ABPlus(int a, int b)
{
    return a + b;
}