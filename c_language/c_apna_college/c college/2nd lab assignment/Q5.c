//Q5. Write a C program to input marks of five subjects. Calculate and display the obtained percentage and pointer (out of 10). Also calculate grade according to the following:• Percentage ≥ 90% :A  
//                               • Percentage ≥ 80% : B
//                               • Percentage ≥ 70% : C 
//                               • Percentage ≥ 60% : D 
//                               • Percentage ≥ 40% : E 
//                               • Percentage < 40% : Fail

#include<stdio.h>
#include<math.h>

int main(){
    int a,b,c,di,e;
    printf("Enter your marks in Maths:");
    scanf("%d",&a);
    printf("Enter your marks in Physics:");
    scanf("%d",&b);
    printf("Enter your marks in Chemistry:");
    scanf("%d",&c);
    printf("Enter your marks in English:");
    scanf("%d",&di);
    printf("Enter your marks in Hindi:");
    scanf("%d",&e);

    double percentage=(a+b+c+di+e)/5,pointer=(a+b+c+di+e)/50;
    printf("Percentage = %f\n",((a+b+c+di+e)/5.00));
    printf("Pointer = %f\n",((a+b+c+di+e)/50.00));

    if (percentage>= 90){
        printf("Excellent ! your garde is A");
    } else if(percentage>=80){
        printf("Your grade is B");
    } else if(percentage>=70){
        printf("Your grade is C");
    }else if(percentage>=60){
        printf("Your grade is D");
    }else if (percentage>=50){
        printf("Your grade is E");
    }else if( percentage>= 40){
        printf("Your grade is F");
    }else{
        printf("You are fail!!");
    }

    return 0;

}