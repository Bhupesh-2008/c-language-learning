//                       PRACTICE QUESTIONS APNA COLLEGE
# include <stdio.h>

//Q1. WAP to find the area of a square ?
// int main(){
//     int side;
//     printf("Please input the side of the square whose area you want to calculate :");
//     scanf("%d",&side);
//     printf("The area of square is = %d",(side*side));

//     return 0;
// }

///                                HOMEWORK SET 1          ///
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



//WAP to find if a character entered by a user is upper case or not?
int main(){
    char ch;
    printf("Enter the character you want to check:");
    scanf("%c",&ch);

    if ((ch>='A') && ch<= 'Z'){
        printf("The character you entered is in upper case. \n");
    } else if((ch>='a') && (ch<='z')) {
        printf("The character you entered is in lower case. \n") ;
    } else {
        printf("The character entered by you is not an english alphabet");
        };
    
        return 0;
    }

   