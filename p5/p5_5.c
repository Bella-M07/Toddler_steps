#include <stdio.h>

    int main()
{
    int mat1[2][2];
    int mat2[2][2];
    int sum[2][2];

    printf("Fill 1st matrice: \n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            scanf("%d",&mat1[i][j]);
        }
        
    }

    printf("Fill 2nd matrice:\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            scanf("%d",&mat2[i][j]);
        }
        
    }

    printf("\n");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            sum[i][j]=mat1[i][j]+mat2[i][j];
        }
    }
    

    printf("\n");
    printf("\n");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%d",mat1[i][j]);
            printf(" ");
        }
        printf("\n");
    }
    printf("\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%d",mat2[i][j]);
            printf(" ");
        }
        printf("\n");
    }

    printf("\n");

    printf("The sum of two matrices: \n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%d",sum[i][j]);
            printf(" ");
        }
        printf("\n");
    }
    
    return 0;
}