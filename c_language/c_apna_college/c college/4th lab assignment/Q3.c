//Q3. WAP to find sum of numbers upto n that are divisible by 2,3 and 5, where n is entered by user.
#include<stdio.h>
#include<math.h>

int main(){
    int n=0;
    printf("Enter a number n:");
    scanf("%d",&n);
    int sum=0;

    for(int i=0; i<=n; i++){
        if(((n%2)==0)||((n%3)==0)||((n%5)==0)){
            sum =sum+i;
        }  
    }

    printf("sum= %d",sum);
    return 0;

}