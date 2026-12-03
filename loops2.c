#include<stdio.h>
int main(){
int x;
printf("enter a number\n");
scanf("%d",&x);

for(int i=2*x;i<=10*x; i+=x)
{
    
        printf("%d\n",i);
}
return 0;

}