#include <stdio.h>
int main()
{
int stumarks[3];
int i;
for(i=0;i<3;i++){
    printf("Enter a value %d",i);
    scanf("%d",&stumarks[i]);

}
int sum=0;
for (i=0;i<3;i++){
    sum+=stumarks[i];
}

