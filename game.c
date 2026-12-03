#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
    srand(time(NULL));
    int randomnumber = rand()%6;
    printf("Guess the number from 0 to 6: ");
    int userinput;
    scanf("%d", &userinput);
    if(userinput == randomnumber){
        printf("You guessed it right!\n");
    }
    else{
        printf("Sorry, the correct number was %d\n", randomnumber);
    }
    return 0;
}