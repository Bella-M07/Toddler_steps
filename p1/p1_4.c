#include <stdio.h>

    int main()
{
    int a=9,b=12;
    a=a+b;
    b=a-b;
    a=a-b;
    //without using the pointers...nice
    //we can use multiplication too...
    printf("%d %d\n", a, b);
    return 0;
}