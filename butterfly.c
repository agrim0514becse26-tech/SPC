
#include<stdio.h>
int main(){
int n;
scanf("%d",&n);
for(int r=1;r<=n;r++){
    for(int c=1;c<=r;c++){
        printf("* ");


    }printf("\n");
}
for(int r=n;r>=1;r--){
    for(int s=0;s<n-r-1;s++){
        printf("");
    }
    for(int c=r;c>=1;c--){
        printf("* ");


    }printf("\n");
}


    return 0;
}