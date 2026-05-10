//Q2. WAP to find GCD of two positive numbers
#include<stdio.h>

int gcd(int l,int m);

int main(){
    int a=0, b=0;
    printf("Enter number a :");
    scanf("%d",&a);

    printf("Enter number b :");
    scanf("%d",&b);

    if(a<=0 || b<=0){
        printf("Both are positive");
        return 1;
    }

    printf("GCD of a and b is %d",gcd(a,b));

    return 0;

}

int gcd(int l,int m){
    while (m!=0){
        int temp=m;
        m=l%m;
        l= temp;
    }
    return l;
}