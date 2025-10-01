#include <stdio.h>

int main()
{
    int n1 = 0, n2 = 1, n, Fibonacci;
    printf("HOW MANY FIRST NUMBERS OF FIBONACCI SERIES WOULD YOU LIKE?\n");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        if (i == 0)
        {
            printf("1\n");
        }
        else
        {
            Fibonacci = n1 + n2;
            n1 = n2;
            n2 = Fibonacci;
            printf("%d\n", Fibonacci);
        }
    }

    return 0;
}