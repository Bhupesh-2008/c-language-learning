//Q2. WAP to input a 3*3 matrix, display it in matrix form, and display the product of the matrix with itself
#include <stdio.h>

int main() {
    int matrix[3][3], result[3][3] = {0};

    // Input the matrix
    printf("Enter elements of 3x3 matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    // Display the matrix
    printf("\nMatrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }

    // Multiply matrix with itself
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 3; k++) {
                result[i][j] += matrix[i][k] * matrix[k][j];
            }
        }
    }

    // Display the result
    printf("\nProduct of matrix with itself:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%4d", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}