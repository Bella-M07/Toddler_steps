#include <stdio.h>

typedef struct student
{
    int roll_no;
    char name[30];
}stu;

    int main()
{
    stu s1;

    printf("Enter roll number:\n");
    scanf("%d", &s1.roll_no);

    printf("Enter the name:\n");
    scanf("%s",&s1.name);

    printf("%d ",s1.roll_no);
    printf("%s\n",s1.name);
    return 0;
}