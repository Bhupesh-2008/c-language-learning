#include<stdio.h>

//Q1.WAP to find the index of first positive number and first negative number in a one dimensional array containing both positive and negative numbers.
int main(){
    int arr[5]={1,2,5,-4,7};
    int size = sizeof(arr) / sizeof(arr[0]);
    int posIndex = -1, negIndex = -1;

    for (int i = 0; i < size; i++) {
        if (arr[i] > 0 && posIndex == -1) {
            posIndex = i;
        }
        if (arr[i] < 0 && negIndex == -1) {
            negIndex = i;
        }
        if (posIndex != -1 && negIndex != -1) {
            break;
        }
    }

    if (posIndex != -1)
        printf("First positive number is at index: %d\n", posIndex);
    else
        printf("No positive number found.\n");

    if (negIndex != -1)
        printf("First negative number is at index: %d\n", negIndex);
    else
     printf("No negative number found.\n");

    return 0;
}