#include <stdio.h>

    int main()
{
    int n;
    printf("Enter the number you want factorial of: \n");
    scanf("%d",&n);

    int fact=1;

    for (int x = n; x >=1; x--)
    {
            fact=fact*(x);
    }
    printf("%d\n", fact);
    
    return 0;
}