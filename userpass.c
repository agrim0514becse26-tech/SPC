
#include<stdio.h>
int main()
{
    int username=1001;
    int password=9999;
    int u,p;
    while(1){
        printf("\n");
        printf("Enter your username :");
        scanf("%d",u);
        printf("Enter your password :");
        scanf("%d",p);
        if(username==u && password==p)
        {
            printf("U logged in");
            break;
        }
        else{
            printf("Your CREDENTIALSare wrong");
        }
    }
}
