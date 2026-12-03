#include<stdio.h>
int main()
{
   
    int n;

    printf("Enter a number :");
    scanf("%d",&n);
    int result =n&~1;
   
    
    printf("%d",result);
    

    
    return 0;
}
  