#include <stdio.h>

    int main()
{
    int  n;
    printf("ENTER:\n");
    scanf("%d",&n);

    int sum=0;

    for (int i = 1; i <= n; i++)
    {
        sum+=i*i;
    }

    printf("%d\n",sum);
    
    return 0;
}