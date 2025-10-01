#include <stdio.h>

    int main()
{
    for (int i = 0; i < 101; i++)
    {
        for (int j = 0; j < 101; j++)
        {
            if (((50-i)*(50-i)+(50-j)*(50-j))==2500)
            {
                printf("*");
            }
            else printf(" ");
        }printf("\n");
    }
    
    return 0;
}