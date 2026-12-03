#include <stdio.h>
int main()
{int data[3][3];
    int r; int sum=0;
   
    for(int r=0; r<3;r++){
         for(int c=0; c<3;c++){
            scanf("%d",&data[r][c]);
         }
    }
    for(int r=0; r<3;r++){
        sum+=data[r][2-r];
    }
printf("%d",sum);
return 0;
   
}
