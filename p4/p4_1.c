#include <stdio.h>

    int main()
{
    int n;
    printf("Enter the number of terms:\n");
    scanf("%d",&n);
    float sum=0;
    for (int i = 1; i <=n; i++)
    {
        sum+=(1.0/i);
    }
    printf("%.2f\n",sum);
    return 0;
}