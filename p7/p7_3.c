#include <stdio.h>

void exchange(int *, int *);

void exchange(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;

    return;
}

int main()
{
    int a, b;

    scanf("%d", &a);
    scanf("%d", &b);

    exchange(&a, &b);

    printf("%d\n", a);
    printf("%d\n", b);
    
    return 0;
}