//Q- Write a C program that demonstrates the use of a void * pointer to store and invoke a function’s address. Define a function int add(int, int) that returns the sum of two integers. Store its address in a void * pointer, cast it back to the appropriate function-pointer type, and call it successfully. Then, deliberately cast the same void * pointer to an incorrect function-pointer type and attempt to call it again.
#include <stdio.h>

// Function to add two integers
int add(int x, int y) {
    return x + y;
}

int main() {
    void *func_ptr = (void*)add;

    int (*cor_cast)(int, int) = (int (*)(int, int))func_ptr;
    int result = cor_cast(5, 7);
    printf("Correct cast result: %d\n", result); 

    int (*wrong_cast)(int) = (int (*)(int))func_ptr;
    int wrong_result = wrong_cast(5); 
    printf("Incorrect cast result: %d\n", wrong_result); 

    return 0;
}