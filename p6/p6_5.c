#include <stdio.h>

    int main()
{
    char str[50];
    gets(str);

    int i=0;

    while (str[i]!='\0')
    {
        i++;
    }

    printf("%d\n",i);
    return 0;
}