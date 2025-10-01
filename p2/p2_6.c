#include <stdio.h>

    int main()
{
    int x;
    printf("Enter a number from 1 to 7 to print the relative day: ");
    scanf("%d",&x);

    switch (x)
    {
    case 1: printf("Sunday\n"); break;
    case 2: printf("Monday\n"); break;
    case 3: printf("Tuesday\n"); break;
    case 4: printf("Wednesday\n"); break;
    case 5: printf("Thursday\n"); break;
    case 6: printf("Friday\n"); break;
    case 7: printf("Saturday\n"); break;

    default: printf("Error. Enter the number properly."); break;
    }
    return 0;
}