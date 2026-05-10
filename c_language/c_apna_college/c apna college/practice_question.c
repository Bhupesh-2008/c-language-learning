//                       PRACTICE QUESTIONS APNA COLLEGE
# include <stdio.h>
#include<math.h>

//Q1. WAP to find the area of a square ?
// int main(){
//     int side;
//     printf("Please input the side of the square whose area you want to calculate :");
//     scanf("%d",&side);
//     printf("The area of square is = %d",(side*side));

//     return 0;
// }

///               HOMEWORK SET-1                    ///
//1. WAP to calculate perimeter of rectangle. Take input from the users
// int main (){
//     int Length,Breadth;
//     printf("Length=");
//     scanf("%d",&Length);
//     printf("Breadth=");
//     scanf("%d",&Breadth);
//     printf("The perimeter of rectangle is =%d", 2*(Length+Breadth));
//     return 0;
// }


//2. WAP and take a number (n) from user and output its cube (n*n*n)
// int main(){
//     int a, cube;
//     printf("Input a number whose cube you want to find :");
//     scanf("%d",&a);
//     cube= a*a*a;
//     printf("The cube of %d is = %d",a,cube);
//     return 0;
// }

// 3.BODMAS Rule of operators:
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


//Q-5. WAP to check whether a number is divisible by 2 or not.
// int main(){
//     int x;
//     printf("enter a number :");
//     scanf("%d", &x);
//     printf("%d",(x%2)==0);
//     return 0;
// }



// Q-6.WAP to check whether a number is even or odd?
// int main(){
//     int a;
//     printf("Enter a number you want to check whether it is even or odd :");
//     scanf("%d",&a);
//     if (a%2 ==0){
//         printf(" %d is an Even number.",a);
//     } else {
//         printf(" %d is an Odd Number",a);
//     }

//     return 0;
// }


//Q7. Print 1(true) or 0(false) for following statements:
//a. if its sunday & it's snowing--> true
// int main(){
//     int its_sunday= 1;
//     int its_snowing_today=0;
//     printf("%d \n", its_sunday||its_snowing_today);
//     printf("%d \n", !(its_sunday)||(its_snowing_today));
//     return 0;
// }

//b. if it's monday or it's raining -->true
// int main(){
//     int its_monday= 1;
//     int its_raining=0;
//     printf("%d \n", its_monday ||its_raining);
//     printf("%d \n",!(its_monday)||(its_raining));
//     return 0;
// }

//c. if a number is greater than 9 & less than 100 --> true
// int main(){
//     int a;
//     printf("Write a number :");
//     scanf("%d",&a);
//     printf("%d \n", a>9 && a<100);
//     return 0;
// }


//Q10.WAP To give grades to a student:
// int main(){
//     int marks;
//     printf("Please enter your marks obtained (0-100):");
//     scanf("%d",&marks);

//     if (marks<30) {
//         printf("Sorry you are fail ! Your grade is C grade on %d marks. Better luck next time! \n",marks);
//     } else if ((marks>=30) && (marks<70) ){
//         printf("Your grade is B grade on %d marks.\n",marks);
//     }else if ((marks>=70)&& (marks<90)){
//         printf("Your grade is A grade on %d marks.\n",marks);
//     } else {
//         printf("Congratulations! Your grade is A+ grade on %d marks.",marks);
//     }

//     return 0;
// }



//*********************WAP to find if a character entered by a user is upper case or not?**************
// int main(){
//     char ch;
//     printf("Enter the character you want to check:");
//     scanf("%c",&ch);

//     if ((ch>='A') && ch<= 'Z'){
//         printf("The character you entered is in upper case. \n");
//     } else if((ch>='a') && (ch<='z')) {
//         printf("The character you entered is in lower case. \n") ;
//     } else {
//         printf("The character entered by you is not an english alphabet");
//         };
    
//         return 0;
//     }

   



 //  ******************     HOMEWORK SET -2 *******************
 //a. WAP to check if a given number is Armstrong number or not?    (ARMSTRONG NUMBER: It is a number that is equal to the sum of its own digits ,each raised to the power of the total number of digits in the number.  EXAMPLE:153 is an armstrong number because 153= 1^3 + 5^3 +3^3)
// int main(){
//     int num, originalNum, remainder, count=0, sum=0;
//     printf("Enter a number you want to check of whether is an armstrong number or not? :");
//     scanf("%d",&num);
    
//     originalNum=num;
 
//     //Step1 : Count number of digits
//     int temp= num;
//     while (temp!=0) {
//         temp= temp/10;
//         count ++;
//     }
//     // Step2:Calculate sum of digits
//     temp= num;
//     while (temp!=0) {
//         remainder= temp%10 ;

//         //Calculate remainder ^count manually
//         int power=1;
//         for(int i=0; i<count; i++){
//             power*=remainder;
//         }
//         sum+=power;
//         temp= temp/10;
//     }
//     //Step3.: Compare
//     if (sum==originalNum)
//     printf("%d is an Armstrong number.\n", originalNum);
//     else{
//         printf("%d is not an armstrong number.\n",originalNum);
//     }
//     return 0;

// }


//b. WAP to check if the given number is a natural number or not
// int main(){
//     int number;
//     printf("Please input a number you want to check whether is a natural number or not: ");
//     scanf("%d", &number);

//     if (number>=1){
//         printf("The number is a Natural Number.");
//     } else{
//         printf("The number is not a Natural Number.");
//     }
//     return 0;
// }


//Q14. Print the numbers from 0 to n ,if n is given by user
// int main(){
//     int n;
//     printf("Please input a number n greater than 0 :");
//     scanf("%d",&n);

//     int i=0;
//     while(i<=n){
//         printf("%d \n",i);
//         i++;
//     }
//     return 0;
// }



//Q15. Print the sum of first n Natural Numbers:
// int main(){
//     int n;
//     printf("Enter a number n:");
//     scanf("%d",&n);

//     int sum=0;
//     for (int i=1; i<=n; i++){
//         sum =sum+i; 
//     }

//     printf("sum is %d", sum);
//     return 0;

// } 


//Q16. Print the table of a number input by the user.
// int main(){
//     int n;
//     printf("Enter a number whose table you want to print:");
//     scanf("%d",&n);

//     for(int i=1; i<=10; i++){
//        printf("%d \n", n*i);
//     }
//     return 0;
// }


// //Q17. Keep taking a number from user until the user enters an odd number 
// int main(){
//     int a;
//    do{
//         printf("enter a number:");
//         scanf("%d",&a);
//         printf("%d\n",a);

//         if(a%2!=0){
//             break;
//         }
//     }while(1);

//     printf("thank you");
   
//     return 0;
// }


//Q18. Print a number from the user until he enters a number which is multiple of 7
// int main(){
//     int a;
//     do{
//         printf("Enter a number:");
//         scanf("%d",&a);

//         if (a%7==0){
//             break;
//         }
//     }while (1);

//     printf("Thank you");
//     return 0;
// }


//Q19. Print all numbers from 1 to 10 except for 6
// int main(){
//     for(int i=1;i<=10;i++){
//         if (i==6){
//             continue;
//         }
//         printf("%d \n",i);
//     }
//     return 0;
// }


//Q20. Print all the odd numbers from  5 to 50
// int main(){
//     for(int i=5; i<=50;i++){
//         if (i%2 ==0){
//             continue;
//         }
//         printf("%d\n",i);
//     }

//     return 0;
// }


//Q21. Print the factorial of a number n
// int main(){
//     int n;
//      printf("Enter a number whose factorial you want to find:");
//     scanf("%d",&n);
//     int mult=1;
//     for(int i=1;i<=n;i++){
       
//         mult= mult*i;
       
//         }
//          printf("Factorial is:%d",(mult));
//         return 0;
//     }


//Calculate the sum of all numbers between 5 and 50(including 5 and 50)
// int main(){
//     int sum=0;
//     for (int i=5;i<=50; i++){
//         sum+=i;
//     }
//     printf("The sum of numbers between 5 and 50 is: %d",sum);

//     return 0;
// }




//Q28. WAP to print Namaste if user is Indian &Bonjour if user is French
// void Namaste();
// void bonjour();

// int main(){
//     printf("What is your nationality(i/f):");
//     char ch;
//     scanf("%c",&ch);

//     if (ch =='i'){
//         Namaste();
//     } else{
//         bonjour();
//     }
//     return 0;
// }
    
// void Namaste(){
//         printf("Namaste!\n");
// }

// void bonjour(){
//         printf("Bonjour!\n");
    
// }


// Q-29. Using library functions print the value of square of a number given from the user
// int square_of_number();
// int n;
// int main(){
    
//     printf("Enter a number n:");
//     scanf("%d",&n);
//     square_of_number();
//     return 0;
// }

// int square_of_number(){
//     int square=(n*n);
//     printf("The square of given number is: %d",square);
// }


//Q-30. Write functions to calculate area of a square,circle and a rectangle.

// int square_area(int n);
// double circle_area(double r);
// int rectangle_area(int l,int b);
// const double pie= 3.141;

// int main(){
//     printf("Area of square is %d \n",square_area(4));
//     printf("Area of circle is %2f \n",circle_area(4.0));
//     printf("Area of rectangle is %d\n", rectangle_area(4,2));
//     return 0;
// }

//  int square_area(int n){
//     return (n*n) ;
// }
// double circle_area(double r){
//     return (pie*r*r);
// }
// int rectangle_area(int l,int b){
//     return (l*b);
// }


//Q-31. Print Hello World 5 times using recursion?
// void printHelloWorld(int n);

// int main(){
//   printHelloWorld(2);
//   return 0;
// }

// void printHelloWorld(int n){
//   printf("Hello World\n");
//   printHelloWorld(n-1);
// }


// //Q-32. WAP to calculate sum of first n natural numbers
// int sum(int n);

// int main(){
//   printf("Sum of first n natural numbers is %d", sum(1548));
//   return 0;
// }

// int sum (int n){
//   if (n==1){
//     return 1;
//   }
//   int sumNm1= sum(n-1);
//   int sumN= sumNm1+n;
//   return sumN;
// }



//Q-33. WAP to find factorial of n.
// int fact(int n);

// int main(){
//   int n;
//   printf("Factorial is %d",fact(4));
//   return 0;
// }

// int fact(int n){
//   if (n==1){
//     return 1;
//   }
//   int factNm1= fact(n-1);
//   int FactN= factNm1 * n;
//   return FactN;
// }



// //Q-34.Print percentage of marks obtained by a student in phy,chem and maths using functions and recursions.
// float percentage(float phy, float chem, float maths);

// int main(){
//  float phy= 91;
//   float chem=88;
//  float maths=98;
//   printf("Your percentage in three subjects is %2f",percentage(phy,chem,maths));
//   return 0;
// }

// float percentage (float phy,float chem, float maths){
//   return((phy+chem+maths)/3);
// }



//Q35. WAP to write a fibonacchi function.
// int fib(int n);

// int main(){
//   printf("Fibonacci is %d",fib(6));

//   return 0;
// }

// int fib(int n){
//   if (n==0){
//     return 0;
//   }
//   if (n==1){
//     return 1;
//   }

//   int fibNm1= fib(n-1);
//   int fibNm2= fib(n-2);
//   int fibN= fibNm1+fibNm2;
//   return fibN;
// }



//Q-36. WAP to enter prices of 3 items & print their cost with gst.
// int main(){
//   float item[3];
  
//   printf("Enter the price of item 1:");
//   scanf("%f\n",&item[0]);

//   printf("Enter the price of item 2:");
//   scanf("%f\n",& item[1]);

//   printf("Enter the price of item 3:");
//   scanf("%f\n",& item[2]);

//   float gst=0.18;
//   float finalPrice1=item[0]*gst+item[0];
//    float finalPrice2=item[1]*gst+item[1];
//     float finalPrice3=item[2]*gst+item[2];

//     printf("GST on each item is 18 percent.\n");
//   printf("\n The MRP of item 1 is: %f\n",item[0]);
//   printf("The cost after adding on GST is: %f\n",finalPrice1);

//    printf("\n The MRP of item 2 is: %f\n",item[1]);
//   printf("The cost after adding on GST is: %f\n",finalPrice2);

//    printf("\n The MRP of item 3 is: %f\n",item[2]);
//   printf("The cost after adding on GST is: %f",finalPrice3);

//   return 0;
// }

int main(){
int n,m,a;
for (int i=0;i<n;i++){
    for (int j=0;j<a; j++)
}
}
