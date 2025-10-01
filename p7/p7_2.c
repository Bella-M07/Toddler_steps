#include <stdio.h>

int isPrime(int);

int isPrime(int n)
{
    if (n == 1 || n == 0 || (n % 2 == 0 && n != 2) || n % 3 == 0)
    {
        return 0;
    }
    else if (n==2)
    {
        return 1;
    }
    else
    {
        for (int i = 5; i * i < n; i++)
        {
            if ((n % i) == 0)
            {
                return 0;
            }
        }
        return 1;
    }
}

int main()
{
    int n;
    printf("Enter the number you want to enter:\n");
    scanf("%d",&n);

    printf("%d\n", isPrime(n));
    return 0;
}