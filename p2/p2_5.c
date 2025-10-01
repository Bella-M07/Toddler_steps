#include <stdio.h>

    int main()
{
    int x;
    printf("Enter the marks of the student: \n");
    scanf("%d",&x);
    if (x<=100 && x>=80)
    {
        printf("Distinction\n");
    }
    else if (x<=79 && x>=60)
    {
        printf("First Class\n");
    }
    else if (x<=59 && x>=40)
    {
        printf("Second Class\n");
    }
    else if (x<40)
    {
        printf("Fail");
    }
    
    return 0;
}