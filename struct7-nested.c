#include <stdio.h>
#include <stdlib.h>
struct address{
    int houseno;
    char streetno[50];
    int pincode;
};
struct student{
    char name[50];
    int rollno;
    int marks;
    struct address add;
};
int main()
{
    struct student ram;

    strcpy(ram.name, "ram sharma");
    ram.rollno = 7;
    ram.marks=670;
    ram.add.houseno = 1100;
    ram.add.pincode = 147001;
   strcpy(ram.add.streetno, "stree no 2");

     printf("Name %s\n",ram.name);
     printf("Rollno %d\n",ram.rollno);
     printf("Marks %d\n",ram.marks);
     printf("house no %d\n",ram.add.houseno);
     printf("pincode %d\n",ram.add.pincode);
     printf("street no %s\n",ram.add.streetno);
}
    
