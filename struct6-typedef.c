#include <stdio.h>

typedef struct stu {
    int id;
    float m;
} stu; // Alias name required here in C

int main() {
    stu s1;
    s1.id = 10;
    s1.m = 95.5f;

    stu s2 = {20, 88.0f}; // Initializing s2

    printf("Student 1: ID = %d, Marks = %.2f\n", s1.id, s1.m);
    printf("Student 2: ID = %d, Marks = %.2f\n", s2.id, s2.m);

    return 0;
}