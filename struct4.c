#include<stdio.h>
struct stu{        
    int r;
       
        float m;
};
int main(){
     

     
    
//int main(){
struct stu s[3];
for(int i=0;i<3;i++){
    scanf("%d",&s[i].r);
    scanf("%f",&s[i].m);
}
for(int i=0;i<3;i++){
    printf("roll no. %d\n",s[i].r);
    printf("marks %.2f\n",s[i].m);


}
return 0;
}