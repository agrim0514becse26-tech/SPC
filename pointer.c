#include <stdio.h>
int main() {
    int x = 10;
    int *pointer = &x;
    printf("%p address of x :\n" , &x);
    printf("%p value inside pointer:\n",pointer);
    printf ("%p address of pointer variable :\n" , &pointer);
    printf("%d\n",*pointer);

    return 0;
}
