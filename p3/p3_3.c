#include <stdio.h>

    int main()
{
    int x;
    printf("Enter the number you want to reverse: \n");
    scanf("%d", &x);
    int n,reversed=0;

    while (x>0)
    {
        n=x%10;
        reversed=reversed*10+n;
        x=x/10;
    }
    
    printf("The reversed number is %d\n", reversed);
    
    return 0;
}