#include <stdio.h>

    int main()
{
    char str1[30];
    char str2[30];
    int n1=0,n2=0, j=0,k=0;

    gets(str1);
    gets(str2);

    while (str1[j]!='\0')
    {
        n1++;
        j++;
    }
    while (str2[k]!='\0')
    {
        n2++;
        k++;
    }

    printf("%d %d\n", n1, n2);

    char str[n1+n2];

    for (int i = 0; i < n1; i++)
    {
        if (str1[i]!='\0')
        {
            str[i]=str1[i];
        }   
    }

    for (int i = 0; i < n2; i++)
    {
        if (str2[i]!='\0')
        {
            str[i+n1]=str2[i];
        }    
    }
    
    puts(str);
    
    return 0;
}