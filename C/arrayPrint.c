#include <stdio.h>

void classroom(int stu[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", stu[i]);
    }
    
}

int main()
{
    int student[5] = {10,20,30,40,50};
    classroom(student, 5);
    return 0;
}