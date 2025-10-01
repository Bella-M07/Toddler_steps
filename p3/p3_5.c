#include <stdio.h>

int main()
{
    int n, sum = 0, i = 0;
    float avg;
    printf("Enter -1 to stop.\n");
    do
    {
        scanf("%d", &n);
        if (n != (-1))
        {
            sum += n;
            i++;
        }

    } while (n != -1);

    if (i != 0)
    {
        avg = (sum + 0.0) / i;
    }

    printf("The sum is %d and average is %f.\n", sum, avg);

    return 0;
}