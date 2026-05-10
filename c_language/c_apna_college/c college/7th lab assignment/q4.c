//Q-Write a function that takes an integer pointer and prints its address and value. In the main() function, intentionally create an uninitialized pointer, a NULL pointer,and a valid pointer. Pass each to the function and observe how the output and behavior differ.
#include <stdio.h>

void printPointerAddress(int *ptr) {
    printf("Pointer address: %p\n", (void *)ptr);
    if (ptr != NULL) {
        printf("Pointer value: %d\n", *ptr);
    } else {
        printf("Pointer is NULL. Cannot dereference.\n");
    }
}

int main() {
    int a = 42;

    int *valid_ptr = &a;
    printf("\n Valid Pointer\n");
    printPointerAddress(valid_ptr);

    int *null_ptr = NULL;
    printf("\n NULL Pointer\n");
    printPointerAddress(null_ptr);

    int *uninit_ptr;
    printf("\n Uninitialized Pointer\n");
    printPointerAddress(uninit_ptr); 

    return 0;
}