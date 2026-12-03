#include<stdio.h>
#define square(x) ((x)*(x))
#define max(x,y) ((x)>(y)?x:y)
#define even(x) ((x)%2==0 ? printf("even\n"):printf("odd\n"))
#define Drive(x,y) ((x>=18  && y==1) ? printf("you can drive\n"):printf("you cannot drive\n"))

int main(){

printf("%d\n", square(2));
printf("%d\n", max(55,9));
 even(5);
 Drive(19,1);
 float c ='18.2';
 float num = (float) c;
 printf("%f",num);

return 0;



}