#include <stdio.h>

    int main()
{
    int num[5];

    for (int i = 0; i < 5; i++)
    {
        scanf("%d",&num[i]);
    }

    int n=sizeof(num)/sizeof(num[0]);

    printf("\n");
    printf("\n");

    for (int i = 0; i < 5; i++)
    {
        printf("%d\n",num[i]);
    }

    for (int i = 0; i < n-1; i++)
    {
        for (int j = 0; j < n-i-1; j++)
        {
            if (num[j]>num[j+1])
            {
                int temp=num[j];
                num[j]=num[j+1];
                num[j+1]=temp;
            }
            
        }
        
    }
    
    printf("This is a bubbleshot! o o o\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n",num[i]);
    }

    return 0;
}