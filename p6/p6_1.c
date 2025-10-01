#include <stdio.h>

    int main()
{
    char str[30];

    gets(str);
    int n=sizeof(str)/sizeof(str[0]);

    for (int i = 0; i < n; i++)
    {
        if ((str[i]/1)<123 && (str[i]/1)>96)
        {
            int temp=str[i];
            str[i]=temp-32;
        }    
    }

    puts(str);
    
    return 0;
}