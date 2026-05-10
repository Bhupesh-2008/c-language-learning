//Q4. The count of a certain breed of bacteria was found to increase at the rate of 5% per hour. What will be the growth of bacteria at the end of 3 hours if the count was initially 6000. ( Use formula:- Amount = Principal(1+Rate/100)n). Input : 6000 Output:- 6556.36
#include<stdio.h>
#include<math.h>

int main(){
    int initial_growth=6000, rate=0,time=0;
    printf("The principal amount:%d",initial_growth);
    printf("The rate of bacteria growth is:");
    scanf("%d",&rate);
    printf("Enter the time taken:");
    scanf("%d",&time);

    float final_growth= 6000.00* pow((1+rate)/100.00, time);
     printf("Final growth is %f",final_growth);

 return 0;
}

