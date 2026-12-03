#include<stdio.h>

int main(){
    struct emp{
        char n[20];
        float s;
        char d[100];
    };
//int main(){
struct emp Agrim={
.n="Agrim",
.s=2000.98,
.d="Teacher"
};
printf("%s\n %.2f\n %s",Agrim.n, Agrim.s ,Agrim.d);
}