#include <stdio.h>

//PRINTING HELLO WORLD:::
// int main(){
//     printf("Hello Programmer!");
    
//     return 0;
// }



//VARIABLES:::
// Rules:
// 1. Variables are case sensitive
// 2. 1st character is alphabet or '_'
// 3. No comma/ blank space.
// 4.No other symbol other than "_"

// int main(){
//     int number= 56;
//     int age=17;
//     char name="sham";
//     float pi= 3.14;
//     return 0;
// }



//OUTPUT:::
// int main(){
//     float pie=3.14;
//     printf("age is %f \n",pie);

//     return 0;
// }



//INPUT:::
// int main(){
//     int age;
//     printf("enter age");
//     scanf("%d",& age);
//     printf("age is : %d \n", age);

//     int a,b;
//     printf("enter a:");
//     scanf("%d", &a);
//     printf("enter b:");
//     scanf("%d",&b);
//     printf("The sum of a and b is =%d",a+b);
//     return 0;
// }



// OPERATORS:::
//ARITHMETIC:
// int main(){
//     int a,b;
//     printf("Please input the numbers: \n a=");
//     scanf("%d",& a);
//     printf(" b=");
//     scanf("%d",& b);
//     printf("The sum of %d and %d is %f",a,b,(a+b));
//     return 0;
// }
// Power of some number is calculated by pow(b,c) which gives output of b power c


// int main(){
//     // int a= (int)1.999999;
//     // printf("%d \n",a);
//     int b=( 4 + 9 * 10 / 2);
//     printf("b= %d",b);
//     return 0;
// }



// BODMAS Rule of operators:
// a. 5*2-2*3
// b. 5*2/2*3
// c. 5*(2/2)*3
// d. 5+2/2*3
//ANS:
// int main(){
//     printf("a. 5*2-2*3 = %d \n", (5*2-2*3));
//     printf("b. 5*2/2*3 = %d \n", (5*2/2*3));
//     printf("c. 5*(2/2)*3 = %d \n", (5*(2/2)*3));
//     printf("d. 5+2/2*3 = %d \n", (5+2/2*3));
//     return 0;
// }


//                   INSTRUCTIONS
// RELATIONAL OPERATORS:::
// int main(){
//     printf("%d \n", 4==3);
//     printf("%d \n", 4!=4);
//     printf("%d \n", 4==4);
//     return 0;
// }

// LOGICAL OPERATORS:::
// && ---> AND OPERATOR :
// if statment 1 is true and statement 2 is also true then output will be true.
// if statment 1 is true and statement 2 is  false then output will be false.
// if statment 1 is false and statement 2 is  true then output will be false.
// if statment 1 is false and statement 2 is  false then output will be false.

// || ---> OR OPERATOR:
//if statment 1 is true and statement 2 is also true then output will be true.
//if statment 1 is true and statement 2 is false then output will be true.
// if statment 1 is false and statement 2 is  true then output will be true.
// if statment 1 is false and statement 2 is  false then output will be false.

// ! ---> NOT OPERATOR :
// It always gives the opposite answer of the statement which is being input.

int main(){
    printf("%d \n", (4>=3)&&(5>8));
    printf("%d", (4>=3)||(5>8));
    
    return 0;
}