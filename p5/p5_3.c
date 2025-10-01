#include <stdio.h>

    int main()
{
    int num[5];
    int greatest=0;

    for (int i = 0; i < 5; i++)
    {
        scanf("%d",&num[i]);
    }

    printf("\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n",num[i]);
    }

    printf("\n");

    for (int i = 0; i < 5; i++)
    {
        if (num[i]>greatest)
        {
            greatest=num[i];
        }  
    }
    printf("%d\n",greatest);
    
    return 0;
}