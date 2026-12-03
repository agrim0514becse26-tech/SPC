#include<stdio.h>


    struct s{
       int r;
       int m1,m2,m3;
    };
    void tm(struct s *a){
        // "->"   is used as pointer structure    to acess pointer variable 
        // "."  is used to access normal value of variable
        int mm1,mm2,mm3;
        scanf("%d %d %d",&mm1,&mm2,&mm3);
        a->m1 =mm1;
        a->m2 =mm2;
        a->m3 =mm3;
          int t= a->m1+ a->m2 + a->m3 ;
          printf("Total marks %d",t);
    }
    void p(struct s *a){
        // "->"   is used as pointer structure    to acess pointer variable 
        // "."  is used to access normal value of variable
        
          float t= ((a->m1+ a->m2 + a->m3)/3)*100;
          printf("Percentage %.2f",t);
    }
    void m(struct s *a){
        // "->"   is used as pointer structure    to acess pointer variable 
        // "."  is used to access normal value of variable
        
        a->m1>a->m2&&a->m1>a->m3?printf("max marks %d" , a->m1):
         a->m2>a->m1&&a->m2>a->m3?printf("max marks %d" , a->m2):
          printf("max marks %d" , a->m3);
    }
    
    int main(){

struct s a1,a2;
    tm(&a1);
    tm(&a2);
    p(&a1);
    p(&a2);
    m(&a1);
    m(&a2);

    printf("\n");

return 0;
    }
