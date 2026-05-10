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

// int main(){
//     printf("%d \n", (4>=3)&&(5>8));
//     printf("%d", (4>=3)||(5>8));
    
//     return 0;
// }



//                     CONDITIONAL STATEMENTS
// IF ELSE STATEMENTS:::
// int main(){
//     int age;
//     printf("Input your age:");
//     scanf("%d",&age);

//     if (age>18){
//         printf("You can drive.\n");
//         printf("You can Vote. \n");
//         printf("You are an adult.");
//     } else{
//         printf("You can't vote.\n");
//         printf("You are not an adult.\n");
//         printf("You can't drive.");
//     }

//     return 0;

//}


//   TERNARY OPERATOR:::
// Condition? do Something if TRUE : do Something if FALSE
// int main(){
//     int age;
//     printf("Input your age:");
//     scanf("%d",&age);

//     age>= 18? printf("adult \n") : printf(" not adult \n");

//     return 0;
// }


//SWITCH :::
// int main(){
//     int day; // 1- monday, 2- tuesday, 3- wednesday, 4-thursday, 5-friday, 6-saturday, 7-sunday
//     printf("Enter a day (1-7):");
//     scanf("%d",&day);

//     switch (day){
//         case 1 : printf("Monday \n");
//                  break;
//         case 2 : printf("Tuesday \n");
//                  break;
//         case 3 : printf("Wednesday \n");
//                   break;
//         case 4 : printf("Thursday \n");
//                   break;
//         case 5 : printf("Friday \n");
//                   break;
//         case 6 : printf("Saturday \n");
//                   break;
//         case 7 : printf("Sunday \n");
//                   break;
//         default : printf("Day input is not a valid input\n");
//                   break;
//     }
//     return 0;
// }



//                     LOOPS
// FOR LOOP:::  
// int main(){
//     for(int i=1; i<=5; i++){
//         printf(" %d Hello world. \n",i);
//     }
//     return 0;
// }



// int main(){
//     for (float i=1.0; i<=5.0; i++){
//         printf("%f \n", i);
//     }

//     for (char ch='a';ch<='z'; ch++){
//         printf("%c \n",ch);
//     }
//     return 0;
// }


//    INFINITE LOOP
// int main(){
//     for(int i=1; ;i++){
//         printf("Hello World.\n");
//     }
//         return 0;
// }


//WHILE LOOP:::
// int main(){
//     int i=1;
//     while(i<=5){
//         printf("Hello World \n");
//         i++;
//     }
//     return 0;
// }


//DO WHILE LOOP:::
// int main(){
//     int i=1;
//     do{
//         printf("%d \n",i);
//         i++;
//     } while(i<=5);
//     return 0;
// }



// BREAK STATEMENT:::
// int main(){
//     for (int i=1; i<=5; i++){
//         if (i==3){
//             break;
//         }
//         printf("%d \n",i);

//     }
//     printf("end");
//     return 0;
// }

//CONTINUE STATEMENT::: Yeh jo value hmne condition mein di h usko chhod kr baaki sb print krwa deta h
// int main(){
//     for (int i=1;i<=5; i++) {
//         if (i==3){
//             continue;
//         }
//          printf("%d \n",i);
//     }
//     return 0;
// }


//                FUNCTIONS
// yeh stepwise kaam krega jaise niche likha h
//declaration/prototype
// void printHello();
// int main(){
//     printHello(); // function call
//     return 0;
// }

// //function definition
// void printHello(){
//     printf("Hello!");
// }



//               RECURSION
// void printHW(int count);

// int main(){
//     printHW(5);
//     return 0;
// }

// void printHW(int count){
//     if (count==0){
//         return;
//     }

//     printf("Hello World !\n");
//     printHW(count-1);
// }