#include<stdio.h>
#include<string.h>
int main(){
    struct stu{
        int r;
        char n[20];
        float m;
        float mm;
    };
//int main(){
struct stu Agrim={
.n="Agrim",
.r=1,
.m=34,
.mm=50,
};
printf("%s\n %.d\n %.2f\n %.2f",Agrim.n, Agrim.r,Agrim.m,Agrim.mm);
}