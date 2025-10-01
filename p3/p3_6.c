#include <stdio.h>

int main()
{
    int n, answer;
    printf("ENTER THE NUMBER: \n");
    scanf("%d", &n);

    if (n < 2)
    {
        answer = 0;
    }
    else if (n == 2)
    {
        answer = 1;
    }
    else if( n%2==0 || n%3==0)
    {
        answer = 0;
    }
    else if(n>2)
    {
        for (int i = 5; i * i <= n; i++)
        {
            if (n % i == 0)
            {
                answer = 0;
                break;
            }
            else
                answer = 1;
        }
    }

    if (answer)
    {
        printf("%d is a Prime.\n", n);
    }
    else
        printf("%d is not a Prime.\n", n);

    return 0;
}