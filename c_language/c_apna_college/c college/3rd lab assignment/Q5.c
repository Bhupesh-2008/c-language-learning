#include <stdio.h>
#include <math.h>

//Q-5. Write a C program that accepts an integer number from the user, finds its reverse, and then displays both the original number and the reversed number.
int main(){
    int n=0;
    printf("Enter a three digit integer you want to check for whether is a palindrome or not :");
    scanf("%d",&n);

    int firstDigit= n%10;
    int secondDigit= (n/10)%10;
    int thirdDigit= (n/100)%10;

    if (firstDigit==thirdDigit){
        printf("Yes the number %d is a palindrome!",n);
    } else{
        printf("Sorry! the number %d is not a palindrome",n);
    }

    return 0;
}


// int main(){
//     int original=0, reversed=0;
//     printf("Enter the number you wamt to check:");
//     scanf("%d",original);

// }