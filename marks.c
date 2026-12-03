#include<stdio.h>
int main()
{
    int marks;
    printf("Enter marks: ");
    scanf("%d", &marks);
    if (marks>=40 && marks<=100)
    {
        printf("\nyou are pass");
    }
    else
    {
        printf("\nyou are fail");
    }
    if (marks>100)
    {
        printf("\ninvalid marks");
    }
}