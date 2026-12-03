#include<stdio.h>
int main(){
    int marks[3] ={11,33,56};
    float percentage [3] ={44.33,55.56,78.45};
    char grades[3] = {'k','d','r'};
    printf("%c %.2f %d", grades[1],percentage[2],marks[2]);
    return 0;
}