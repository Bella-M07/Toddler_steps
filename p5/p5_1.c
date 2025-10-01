#include <stdio.h>
// #include <stdlib.h>

int main()
{
    int roll[10];
    int marks[10];

    for (int i = 0; i < 10; i++)
    {
        printf("Enter the roll no and marks of student %d: \n", i + 1);
        scanf("%d %d", &roll[i], &marks[i]);
    }
    printf("\n");
    printf("\n");
    
    for (int i = 0; i < 10; i++)
    {
       printf("Roll no. %d has %d marks.\n", roll[i], marks[i]);
    }

    return 0;
}