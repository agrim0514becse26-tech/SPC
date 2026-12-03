#include<stdio.h>
int main()
{
    int age ;
    printf("enter age");
    scanf("%d", &age);
    if (age>=18)
    {
        printf("eligible for driving");
    }
    else
    {
        printf("not eligible for driving");
    }
    char choice;
    printf("\ndo you have  driving license? (y/n)");
    scanf(" %c", &choice);
    if (choice == 'y' )
    {
        printf("\nyou are eligible for driving");
    }
    if (choice == 'n')
    {
        printf("\nyou are not eligible for driving");
    }
    return 0;
}