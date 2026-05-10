#include<stdio.h>

//Q- WAP to make following pattern using recursion
// 1
// 22
// 333
// 4444

void printLine(int num, int count){
    if (count==0)
    return;
    printf("%d",num);
    printLine(num, count-1);
}

void printPattern(int n){
    if (n==0)
    return;
    printPattern(n-1);
    printLine(n,n);
    printf("\n");
}

int main(){
    int n;
    printf("Enter the number of rows you wnant to print");
    scanf("%d",&n);
    printPattern(n);
    return 0;

}