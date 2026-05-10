//Q3.WAP to find the product of individual digits of a positive integers.
#include<stdio.h>
#include<math.h>

int main(){
    int a;
    printf("Enter a integer :");
    scanf("%d",&a);

    int rem1= a%10;
    int rem2=a%100;

    printf("The product of individual digits of %d is %d",a,(rem1*rem2));
    return 0;
}