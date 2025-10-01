#include <stdio.h>

    int main()
{
    char str1[30];
    gets(str1);
    int n= sizeof(str1)/sizeof(str1[0]);

    char str2[n];

    for (int i = 0; i < n; i++)
    {
        str2[i]=str1[i];
    }

    puts(str2);
    
    return 0;
}