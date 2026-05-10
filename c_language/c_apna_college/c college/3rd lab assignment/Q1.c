//                                      Lab 3 Assignment

#include <stdio.h>
#include <math.h>

//Q1.Write a program in C to take the values of A, B, C, and D from the user and subsequently print the values of T1, T2, T3, A, B, C, and D.  
//Input: A = 91, B = 10, C = 5, D = 2
//Output: T1 = 10, T2 = 1000, T3 = 10, A = 90, B = 11, C = 4, D = 3
int main(){
    int A=0, B=0, C=0, D=0;
    float T1=0, T2=0, T3=0;
    
    printf("Enter the value of A:");
    scanf("%d",&A);
     printf("Enter the value of B:");
    scanf("%d",&B);
     printf("Enter the value of C:");
    scanf("%d",&C);
     printf("Enter the value of D:");
    scanf("%d",&D);

    T1= ((--A)+(B++))/((C--)*(D++));
    T2= pow(T1, 3);
    T3=sqrt(T2/T1);

    printf(" Value of T1 is %f \n",T1);
      printf(" Value of T2 is %f\n",T2);
        printf(" Value of T3 is %f\n",T3);
        printf("Value of A is %d\n",A);
         printf("Value of B is %d\n",B);
          printf("Value of C is %d\n",C);
           printf("Value of D is %d\n",D);

    return 0;
}

