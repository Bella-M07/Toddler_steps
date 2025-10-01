#include <stdio.h>

int main()
{
    int num[10];
    int a=0, b=0;
    printf("Enter:\n");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &num[i]);
        if (num[i]%2==0)
        {
            a++;
        }
        else b++;
        
    }

    printf("\n");
    printf("Entered values are: \n");
    for (int i = 0; i < 10; i++)
    {
        printf("%d\n", num[i]);
    }

    printf("\n");

    int j = 0, k = 0;
    int even[a];
    int odd[b];
    for (int i = 0; i < 10; i++)
    {
        if (num[i] % 2 == 0)
        {
            even[j] = num[i];
            j++;
        }
        if (num[i] % 2 != 0)
        {
            odd[k] = num[i];
            k++;
        }
    }

    printf("Odd numbers among them: \n");
    for (int w = 0; w < b; w++)
    {
        printf("%d\n", odd[w]);
    }

    printf("Even numbers among them: \n");
    for (int v = 0; v < a; v++)

    {
        printf("%d\n", even[v]);
    }
    return 0;
}