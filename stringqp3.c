#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){

    char c [100];
fgets(c,sizeof(c),stdin);
    int length = strlen(c);
    int v=0;
     int d=0;
      int s=0;
       int con=0;
    
    for(int i=0;i<length;i++){
 if (c[i]=='a'||c[i]=='e'||c[i]=='i'||c[i]=='o'||c[i]=='u'){
    
        v++;}
        else if ( isdigit(c[i])){
            d++;}
             else if (c[i]==' '){
            s++;}
             else if ( isalpha(c[i])){
            con++;}
        
    }
     printf("Vowels: %d\nConsonants: %d\nDigits: %d\nSpaces: %d\n", v, con, d, s);
    return 0;
}
   
   
   
    
    
   
        
    
    