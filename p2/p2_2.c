#include <stdio.h>

    int main()
{
    int x;
    printf("Enter the marks of the student out of 100: ");
    scanf("%d",&x);
    if(x>100)
    {
        printf("Please enter proper number below 100\n");
    }
    else if(x>35)
    {
        printf("Pass\n");
    }
    else printf("Fail\n");
    return 0;
}