//Q- Write a program to dynamically store GPA values using malloc and realloc.Continue taking inputs until the user enters 0, then display the average, maximum, and minimum GPA.
// Example Input:
// 8.9
// 1
// 7.5
// 1
// 9.2
// 1
// 6.8
// 0

// Example Output:
// Average GPA = 8.10
// Maximum GPA = 9.20
// Minimum GPA = 6.80
#include <stdio.h>
#include <stdlib.h>

int main() {
    float *GPA = NULL;
    int count = 0;
    float input;

    printf("Enter GPA values (enter 0 to stop):\n");

    while (1) {
        scanf("%f", &input);
        if (input == 0.0f) {
            break;
        }

        float *temp = realloc(GPA, (count + 1) * sizeof(float));
        if (temp == NULL) {
            printf("Memory allocation failed.\n");
            free(GPA);
            return 1;
        }
       GPA = temp;
        GPA[count] = input;
        count++;
    }

    if (count == 0) {
        printf("No GPA values entered.\n");
        return 0;
    }

    
    float sum = 0.0f, max = GPA[0], min = GPA[0];
    for (int i = 0; i < count; i++) {
        sum += GPA[i];
        if (GPA[i] > max) max = GPA[i];
        if (GPA[i] < min) min = GPA[i];
    }

    printf("Average GPA = %.2f\n", sum / count);
    printf("Maximum GPA = %.2f\n", max);
    printf("Minimum GPA = %.2f\n", min);

    free(GPA);
    return 0;
}