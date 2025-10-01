#include <stdio.h>

int factorial(int);

int factorial(int n)
{
    if (n<=1)
    {
        return 1;
    }
    
    return n*factorial(n-1);
    
}

int main()
{
    int n;
    printf("Enter:\n");
    scanf("%d",&n);

    float sum=0;

    for (int i = 1; i <= n; i++)
    {
        sum+=(1.0/factorial(i));
    }

    printf("%f\n",sum);
    return 0;
}