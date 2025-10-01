#include <stdio.h>

int sum(int);

int sum(int n)
{
    int sum=0;

    for (int i = 0; i < n+1; i++)
    {
        sum+=i;
    }
    
    return sum;
}

    int main()
{
    int n=5;
    scanf("%d",&n);

    printf("The sum is: %d\n", sum(n));

    return 0;
}