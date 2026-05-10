//Write a function that takes an integer pointer as an argument and update its value to its square.
#include <stdio.h>

void squareValue(int *ptr) {
    if (ptr != NULL) {
        *ptr = (*ptr) * (*ptr);
    }
}

int main() {
    int num = 5;
    printf("Original value: %d\n", num);

    squareValue(&num);
    printf("Squared value: %d\n", num);

    return 0;
}