//Q2-Write a program that declares:
// • a pointer to a constant (const int *p1)
// • a constant pointer (int *const p2)

// Demonstrate which allows changing the value and which allows changing the address.
#include <stdio.h>

int main() {
    int a = 10;
    int b = 20;

    const int *p1 = &a;
    printf("p1 points to value: %d\n", *p1);

    p1 = &b; 
    printf("p1 now points to value: %d\n", *p1);

    int *const p2 = &b;
    printf("p2 points to value: %d\n", *p2);

    *p2 = 40; 
    printf("p2 now points to value: %d\n", *p2);
    
    return 0;
}