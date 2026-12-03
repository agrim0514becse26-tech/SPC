#include<stdio.h>
int main(){
struct emp{        
    int id;
       char n[50];
        int s;
        
};

struct emp e[3];
for(int i=0;i<3;i++){
    printf("ID ");
    scanf("%d",&e[i].id);
        printf("Name ");

    scanf("%s",&e[i].n);
        printf("Salary ");

    scanf("%d",&e[i].s);
}
  printf("ID\t");
    printf("Name\t");
    printf("Monthly Salary\t");
   printf("Annual Salary\t");
for(int i=0;i<3;i++){
    printf("%d\t",e[i].id);
    printf("%s\t",e[i].n);
    printf("%d\t",e[i].s);
   printf("%d\t",e[i].s*12);
   printf("\n");


}
return 0;
}