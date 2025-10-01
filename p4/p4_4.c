#include <stdio.h>

int main()
{
    int n=5;
    // printf("ENTER: \n");
    // scanf("%d",&n);

    printf("Pattern 1: \n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
           printf("*");
        }
        printf("\n");
    }

    printf("Pattern 2: \n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n-i-1; j++)
        {
            printf(" ");
        }

        for (int j = 0; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    printf("Pattern 3: \n");
    for (int i = n; i>0; i--)
    {
        for (int j = i; j > 0 ; j--)
        {
           printf("*");
        }
        printf("\n");
    }
    

    printf("Pattern 4: \n");
    for (int i = n; i > 0; i--)
    {
        for (int k = 0; k < i; k++)
        {
            printf("%d", k + 1);
        }
        printf("\n");
    }

    printf("Pattern 5: \n");
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
           printf("%d",j);
        }
        printf("\n");
    }

    printf("Pattern 6: \n");
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            printf("%d", i);
        }
        printf("\n");
    }
    
    printf("Pattern 7: \n");
    for (int i = n; i > 0; i--)
    {
        for (int k = 0; k < i; k++)
        {
            printf("%d", i);
        }
        printf("\n");
    }

    printf("Pattern 8: \n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n-i; j++)
        {
            printf("%c",i+65);
        }   
        printf("\n");
    }
    
    printf("Pattern 9: \n");
    for (int i = 0; i < n; i++)
    {
        for (char j = 0; j < n-i; j++)
        {
            printf("%c",j+65);
        }   
        printf("\n");
    }
    
    return 0;
}