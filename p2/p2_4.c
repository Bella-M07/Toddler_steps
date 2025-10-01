#include <stdio.h>

    int main()
{
    char x;
    printf("Enter character: \n");
    scanf("%c",&x);
    if ((x<=47&&x>=0)||(x<=64&&x>=58)||(x>=91&&x<=96)||(x>=123&&x<=127))
    {
        printf("Entered character is a special character.\n");
    }
    else if(x>=65 && x<=90)
    {
        printf("Entered character is a Capital letter.\n");
    }
    else if(x>=97 && x<=122)
    {
        printf("Entered charcater is a Small letter.\n");
    }
    else if(x>=48 && x<=57)
    {
        printf("Entered character is a digit.\n");
    }
    else printf("Error. Try again.\n");
    
    return 0;
}