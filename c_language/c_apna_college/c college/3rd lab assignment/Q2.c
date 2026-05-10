//Q-2. Write a program in C to calculate the sum of the first n natural numbers.
#include <stdio.h>

int main(){
    int n=1;
    printf("Enter the value of integer n upto which you want to calculate the sum :");
    scanf("%d",&n);

    int sum=1;
    for(int i=2; i<=n; i++){
        sum+=i;
    }
    printf("The sum of first n Natural numbers is : %d",sum);
    return 0;
}
