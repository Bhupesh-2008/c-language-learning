//Q-4. WAP to find the difference between the largest and smallest element in an array.
#include <stdio.h>

int main() {
    int arr[100], n;
    int largest, smallest;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    largest = smallest = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > largest)
            largest = arr[i];
        if (arr[i] < smallest)
            smallest = arr[i];
    }

    int diff = largest - smallest;
    printf("Largest element: %d\n", largest);
    printf("Smallest element: %d\n", smallest);
    printf("Difference: %d\n", diff);

    return 0;
}