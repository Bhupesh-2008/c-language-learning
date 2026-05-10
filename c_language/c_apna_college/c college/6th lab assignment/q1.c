#include<stdio.h>
//Q1. Write a program to find the sum of n natural numbers using recursion.
int sum(int n);

int main(){
    int n;
    scanf("%d",&n);
    int res= sum(n);
    printf("Sum of n natural numbers is %d",res);
}

int sum(int n){
   if(n==0){
    return 0;
   }else{
    return n+sum(n-1);
}
}