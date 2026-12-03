#include<stdio.h>
int main(){
    struct str{
        int r;
        float m;
    };
//int main(){
struct str s1;
s1.r =10;
s1.m =20.98;
printf("%d\n %.2f",s1.r,s1.m);
};