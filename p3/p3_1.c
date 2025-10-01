#include <stdio.h>

    int main()
{
    int x[10];
    
    printf("Enter the 10 numbers.\n");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d",&x[i]);
    }
    
    int min=x[0], max=x[0];

    for (int i = 1; i < 10; i++)
    {
        if (x[i]>max)
        {
            max=x[i];
        }

        if (x[i]<min)
        {
            min=x[i];
        }
    }

    printf("Maximum number is %d and minimum number is %d.\n", max, min);
    
    
    return 0;
}