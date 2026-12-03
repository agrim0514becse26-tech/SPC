#include <stdio.h>
int main(){
int x=0,y=1,a=0;



for(int i=0;i<=10; i++)
{
    a=x+y;
x=y;
y=a;
    
        printf("%d\n",a);
}
return 0;

}