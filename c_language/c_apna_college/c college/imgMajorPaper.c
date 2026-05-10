#include<stdio.h>
#include<stdlib.h>
#include <string.h>
#include<math.h>
//Q- C program to store student records using structures and sort them by their percentage. 
// struct students{
//     int studentID;
//     char Name [100];
//     float percentage;
// };

// void sort(struct students students[],int n){
//     struct students t;
//     for(int i=0;i<n-1;i++){
//         for(int j=0; j<n-i-1; j++){
//             if (students[j].percentage> students[j+1].percentage){
//             t= students[j];
//             students[j]=students[j+1];
//             students[j+1]=t;
//         }
//         }
//     }
// }

// int main(){
//     int n;
//     printf("Enter the number of students :");
//     scanf("%d",&n);

//     struct students *student =(struct students*) malloc(n* sizeof (struct students));

//     if (student == NULL) {
//         printf("Memory allocation failed.\n");
//         return 1;
//     }

//     for(int i=0;i<n;i++){
//         printf("The student ID,student name and percentage of %d is: ",i+1);
//         scanf("%d %s %2f",&student[i].studentID,student[i].Name, &student[i].percentage);
//     }

//     sort(student,n);
    
//     for(int i=0;i<n;i++){
//         printf("The students Student ID: %d, Student Name: %s and Percentage: %2f \n",student[i].studentID,student[i].Name,student[i].percentage);
// }

// free (student);
// }



//Q2- Store the following information about cars and display the information. 
// Input: 
// Brand Model Year 
// BMW     X5      1999 
// Ford   Mustang| 1969 
// Toyota Corolla  2011
// struct cars{
//     char brand[100];
//     char model[100];
//     int year;
// };

// int main(){
//     int n;
//     printf("Enter the number of cars:");
//     scanf("%d",&n);

//     struct cars* cars=(struct cars*)malloc(n* sizeof(struct cars));

//     for(int i=0;i<n; i++){
//         printf("The brand, model and the year of %d car :", i+1);
//         scanf("%s %s %d",&cars[i].brand, &cars[i].model, &cars[i].year);
//     }

//     for(int i=0; i<n; i++){
//         printf("The car %d :\n Brand:%s \n Model:%s \n Year:%d \n",i+1,cars[i].brand,cars[i].model, cars[i].year);
//     }
//     free(cars);
// }



//Q-3. Write a function that returns a pointer to a static integer variable. Call the function multiple times and demonstrate that the variable retains its previous value across function calls.
// int *StaticVariable(){
//     static int x=10;
//     x++;
//     return &x;
// }

// int main(){
//     int *ptr= StaticVariable();
//      printf("The value of ptr is: %d\n",*ptr);

//       int *ptr1= StaticVariable();
//      printf("The value of ptr is: %d\n",*ptr1);

//       int *ptr2= StaticVariable();
//      printf("The value of ptr is: %d\n",*ptr2);

//       int *ptr3= StaticVariable();
//      printf("The value of ptr is: %d\n",*ptr3);

//      return 0;
// }



// Q-4.  Write a program using structures and dynamic memory allocation to store and print employee records: Dynamically allocate memory for n employees, where each employee has the following felds: name, id, and salary. Take input from the user for all cmployccs and then display the storcd information. 
//Example Input: 
// Enter number of employees: 3 
// Enter details : 
// Name: Aman 
// ID: E101 
// Salary: 45000 
// Name: Kavya 
// ID: E102 
// Salary: 52000 
// Name: Rohan 
// ID: E103 
// Salary: 48000 
// Example Output: 
// Employee Details: 
// Name: Aman, ID: E101, Salary: 45000 
// Name: Kavya, ID: E102, Salary: 52000 
// Name: Rohan, ID: E103, Salar÷: 48000
// struct employees{
//     char name[100];
//     char ID[100];
//     int Salary;
// };

// int main(){
//     int n;
//     printf("Enter the value of number of employees:");
//     scanf("%d",&n);

//     struct employees *employees=(struct employees *)malloc(n* sizeof(struct employees));
//      if (employees == NULL) {
//         printf("Memory allocation failed.\n");
//         return 1;
//     }

//     for(int i=0; i<n; i++){
//         printf("The employee %d info ",i+1);
//         scanf("%s %s %d\n",&employees[i].name,&employees[i].ID,&employees[i].Salary);
//     }

//     printf("Employees Details:\n");
//     for(int i=0;i<n;i++){
//         printf("Name:%s ,ID:%s ,Salary:%d\n",employees[i].name,employees[i].ID,employees[i].Salary);
//     }

//     free(employees);
// }




 
// Q-5.Write a function that uses a double pointer (int **pp) to modify the value of a variable indirectly through two levels of indirection, Print the addresses and values at cach lcvcl. 
// int main(){
//     int x=19;
//     int *ptr=&x;
//     int **ptptr=&ptr;

//     printf("The value of x is %d\n",x);
//     printf("The address of x is %d\n",&x);
//     printf("The value of ptr is %d\n",*ptr);
//     printf("The address of ptr is %d\n",ptr);
//     printf("The value of ptptr is %d\n",**ptptr);
//     printf("The address of ptptr is %d\n",ptptr);

//     return 0;
// }




//Q-6. A travel agency in Gwalior offers cab services to different cities. The agency wants to calculate the total fare for each trip based on the distance travelled and the rate per kilomctcr. Write a program that includes two functions: getDetails () and calculateFare (). The getDetails() function should take the distance travelled (in km) and the rate per km as input. The calculateFare() function shouid calculate and display the total fare for the trip.
// void getDetails(int *distance,float*fairPerkm);
// void calculateFair(int distance,float fairPerkm);

// int main(){
//     int distance;
//     float fairPerkm;
//     getDetails(&distance,&fairPerkm);
//     calculateFair(distance,fairPerkm);
// }

// void getDetails(int *distance,float*fairPerkm){
   
//     printf("Enter the distance travelled (in kms):");
//     scanf("%d",distance);

//     printf("Enter the fair prize per km charged (in rupees):");
//     scanf("%2f",fairPerkm);
// }

// void calculateFair(int distance,float fairPerkm){
//     float TotalFair = distance* fairPerkm;

//     printf("The distance travelled by you (in km) is :%d \n",distance);
//     printf("The fair charged per km (in rupees) is :%2f \n \n",fairPerkm);

//     printf("----- Calculating the total charges ----- \n\n");
//     printf("Total fair charges (in rupees) is:%2f\n",TotalFair);
// }



//Q-7.Write a program that declares: 
//" a pointer to a constant (const int *p1) 
//" a constant pointer (int *const p2) 
//Demonstrate which one allows changing the value and which one allows changing the address.
// int main(){
//     int a=14;
//     int b=34;

//     const int *ptr= &a;
//     printf("The value of a is %d \n",*ptr);

//     ptr=&b;
//     printf("The value of b is %d \n",*ptr);

//     int *const ptr1=&b;
//     printf("The value of a is %d\n",*ptr);

//     *ptr1=40;
//     printf("The value of b is %d\n",*ptr1);
// }



//Q8.Write a C program for swapping two strings using double pointers (char **). 
// void swap(char **s1,char **s2){
//     char *t= *s2;
//     *s2=*s1;
//     *s1=t;
// }

// int main(){
//     char str1[]="Hello ";
//     char str2[]="World";

//     char* p1=str1;
//     char* p2=str2;

//     printf("-----Before-----");
//     printf("The value of str1 is %s \n",p1);
//     printf("The value of str2 is %s\n",p2);

//     swap(&p1,&p2);

//     printf("-----After-----");
//     printf("The value of str1 is %s \n",p1);
//     printf("The value of str2 is %s ",p2);
// }




//Q9. Write a program using calloc to store n integers. Using a function, calculate the factorial of cach number and display all factorials in reverse ordcr. Also display the factorial of the largest element.
// int calculateFact(int n){
//     int fact=1;
//     for(int i=1;i<=n;i++){
//         fact*=i;
//     }
//     return fact;
// }
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);

//     int *arr= (int *)calloc(n,sizeof(int));

//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }

//     int max = arr[0];
//     for (int i = 1; i < n; i++) {
//         if (arr[i] > max)
//             max = arr[i];
//     }

//     for(int i=n-1;i>=0;i--){
//         printf("The factorial of %d is %d\n",arr[i],calculateFact(arr[i]));
//     }

//     printf("\nFactorial of the largest element (%d) = %d\n", max, calculateFact(max));

//     free(arr);
//     return 0;

// }



//Q10. Write a Cprogram to create a structure for complex rumbers and perform addition and subtraction. 
// struct comp{
//     int a;
//     int b;
// };

// int main(){
//     int n;
//     printf("Enter the number of complex numbers:");
//     scanf("%d",&n);

//     struct comp*comp=(struct comp*)malloc(n*sizeof(struct comp));

//     for(int i=0;i<n;i++){
//         printf("Enter the values of real and imaginary part of %d complex number :",i+1);
//         scanf("%d %d",&comp[i].a,&comp[i].b);
//     }

//     int real=0;
//     for(int i=0;i<n;i++){
//         real=real+comp[i].a;
//     }
//     int imag=0;
//     for(int i=0;i<n;i++){
//         imag=imag+comp[i].b;
//     }

//     printf("The sum of all the complex numbers is %d+%di", real,imag);

//     int i, real1=0;
//     for(int i=1;i<n;i++){
//         real1=comp[0].a-comp[i].a;
//     }
    
//     int imag2=0;
//     for(int i=1;i<n;i++){
//         imag2=comp[0].b-comp[i].b;
//     }
    

//     printf("The diff of all the complex numbers is %d+%di", real1,imag2);
//     free(comp);
// }




//11. Write a C program to count the number of words in a string, where all words are separated by spaces.
// int main() {
//     char str[100];
//     int count = 0;

//     printf("Enter a string: ");
//     fgets(str, sizeof(str), stdin);

//     for (int i = 0; str[i] != '\0'; i++) {
//         if (str[i] == ' ' && str[i + 1] != ' ' && str[i + 1] != '\0') {
//             count++;
//         }
//     }

//     // Add 1 to count for the first word (if string is not empty)
//     if (str[0] != '\n' && str[0] != ' ')
//         count++;

//     printf("Total words: %d\n", count);
//     return 0;
// }





//QGiven an array, ind the inversion count such that: 
//arr[] > arrljl and i<j. 
// Examples: 
// Input: {8, 4, 2, 1} -Output: 6 
// Input: {1, 20, 6, 4, 5} Output: 5 
// Input: {1, 2, 6, 14, 18} -Output: 0 
// int countInversions(int arr[], int n) {
//     int count = 0;
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = i + 1; j < n; j++) {
//             if (arr[i] > arr[j]) {
//                 count++;
//             }
//         }
//     }
//     return count;
// }

// int main() {
//     int arr[] = {1, 20, 6, 4, 5};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     int result = countInversions(arr, n);
//     printf("Inversion count: %d\n", result);
//     return 0;
// }



//Ql3. Write a program to solve the roots of the quadratic equation: 
//                 ax^2+ bx +c=0. 
// int main() {
//     float a, b, c;
//     float discriminant, root1, root2, realPart, imagPart;

//     printf("Enter coefficients a, b and c: ");
//     scanf("%f %f %f", &a, &b, &c);

//     discriminant = b * b - 4 * a * c;

//     if (discriminant > 0) {
//         root1 = (-b + sqrt(discriminant)) / (2 * a);
//         root2 = (-b - sqrt(discriminant)) / (2 * a);
//         printf("Real and distinct roots:\n");
//         printf("Root 1 = %.2f\n", root1);
//         printf("Root 2 = %.2f\n", root2);
//     } else if (discriminant == 0) {
//         root1 = -b / (2 * a);
//         printf("Real and equal roots:\n");
//         printf("Root = %.2f\n", root1);
//     } else {
//         realPart = -b / (2 * a);
//         imagPart = sqrt(-discriminant) / (2 * a);
//         printf("Complex roots:\n");
//         printf("Root 1 = %.2f + %.2fi\n", realPart, imagPart);
//         printf("Root 2 = %.2f - %.2fi\n", realPart, imagPart);
//     }

//     return 0;
// }




//Q14. Write a program that takes as input an Integer S, the number of seconds elapsed for a certain event.The program converts S to hours (hh), minutes (mm), and seconds (ss) and prints the output as hh:mm:ss. 
// INPUT: 5 
// OUTPUT: 0:0:5 
// INPUT: 67 
// OUTPUT: 0:1:7 
// INPUT: 3692 
// OUTPUT: 1:1:32
// int main(){
//     int s;
//     printf("Enter the number of seconds: ");
//     scanf("%d",&s);
//     int hh=0,mm=0,ss=0;

//     hh=s/3600;
//     mm=(s-(hh*3600))/60;
//     ss=(s-(hh*3600)-(mm*60));

//     printf("hh:mm:ss = %d:%d:%d",hh,mm,ss);
// }




//Q-Write a program to print an X-shape star pattern for a given value of N. 
//Example for N = 5: 
// *   *
//  * *
//   *
//  * *
// *   *
// void printXPattern(int N) {
//     for (int row = 0; row < N; row++) {
//         for (int col = 0; col < N; col++) {
//             if (col == row || col == N - row - 1)
//                 printf("*");
//             else
//                 printf(" ");
//         }
//         printf("\n");
//     }
// }

// int main() {
//     int N;
//     printf("Enter an odd value for N: ");
//     scanf("%d", &N);

//     if (N % 2 == 0 || N < 1) {
//         printf("Please enter a positive odd number.\n");
//     } else {
//         printXPattern(N);
//     }

//     return 0;
// }




// Write a C program for showing a food menu and printing the price of the selected item using switch-case. 
// int main(){
//     int choice;

//     printf("The choice number 1 is PIZZA\n");
//     printf("The choice number 2 is CHOCOLATE\n");
//     printf("The choice number 3 is BURGER\n");
//     printf("The choice number 4 is FRIES\n");
//     printf("The choice number 5 is CUTLET\n");
//     printf("Enter a valid number between (1 to 5): ");
//     scanf("%d",&choice);

//     switch(choice){
//         case 1:printf("You choose PIZZA");
//               break;
//         case 2:printf("You choose CHOCOLATE");
//               break;
//         case 3:printf("You choose BURGER");
//               break;
//         case 4:printf("You choose FRIES");
//               break;
//         case 5:printf("You choose CUTLET");
//               break;  
//         default: printf("Invalid choice!!");
//               break;                            
//     }

//     return 0;
// }




//Q-Write a C progran for converting a 2D natrix iuto a 1D array and printing it. 
// int main() {
//     int rows, cols;

//     // Input matrix dimensions
//     printf("Enter number of rows: ");
//     scanf("%d", &rows);
//     printf("Enter number of columns: ");
//     scanf("%d", &cols);

//     int matrix[rows][cols];
//     int array[rows * cols];

//     // Input matrix elements
//     printf("Enter elements of the matrix:\n");
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             printf("Element [%d][%d]: ", i, j);
//             scanf("%d", &matrix[i][j]);
//         }
//     }

//     // Convert to 1D array
//     int k = 0;
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             array[k++] = matrix[i][j];
//         }
//     }

//     // Print 1D array
//     printf("\nConverted 1D array:\n");
//     for (int i = 0; i < rows * cols; i++) {
//         printf("%d ", array[i]);
//     }
//     printf("\n");

//     return 0;
// }



//Q- WAP to make the following pattern:
// *   *   *   *
//  * * * * * *
//   *   *   *
// int main(){
//     int n;
    
//     for(int i=0;i<13;i++){
//         if(i%4==0){
//             printf("*");
//         }else{
//             printf(" ");
//         }
//     }
//     printf("\n ");
//     for (int j=1; j<13;j++){
//         if((j%2)!=0){
//             printf("*");
//         }
//         else{printf(" ");
//         }
//     }
//     printf("\n  ");
//     for(int j=0;j<9;j++){
//         if(j%4==0){
//             printf("*");
//         }
//         else{
//             printf(" ");
//         }
//     }
// }



//Q-WAP to make a 3*3 matrix using a wave.
// int main(){
//     int n,m;
//     printf("Enter the number of rows:");
//     scanf("%d",&n);
//     printf("Enter the number of columns:");
//     scanf("%d",&m);

//     int arr[n][m];

//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             scanf("%d",&arr[i][j]);
//         }
//     }

//     for(int i=0;i<n;i++){
//         if(i%2==0){
//             for(int j=0;j<m;j++){
//             printf("%d ",arr[i][j]);
//             }
//         }else{
//             for(int j=m-1;j>=0;j--){
//                 printf("%d ",arr[i][j]);
//             }
//         }
//         printf("\n");
//     }
// }




//Q- WAP to make a matrix using spiral printing
// int main(){
//     int n,m;
//     printf("Enter the number of rows: ");
//     scanf("%d",&n);
//     printf("Enter the number of columns: ");
//     scanf("%d",&m);

//     int arr[n][m];

//     printf("Enter the values of elements in your matrix:");
//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             scanf("%d", &arr[i][j]);
//         }
//     }

//     int minr=0;
//     int maxr=n-1;
//     int minc=0;
//     int maxc=m-1;
//     int count=0;
//     int tne=n*m;
//     int val=1;
//     while(count<tne){
//         for(int j=minc;j<=maxc&&count<tne;j++){
//            arr[minr][j]=val++;
//             count++;
//         }
//         minr++;
//         for(int i=minr;i<=maxr&&count<tne;i++){
//             arr[i][maxc]=val++;
//             count++;
//         }
//         maxc--;
//         for(int j=maxc;j>=minc&&count<tne;j--){
//             arr[maxr][j]=val++;
//             count++;
//         }
//         maxr--;
//         for(int i=maxr;i>=minr&&count<tne;i--){
//             arr[i][minc]=val++;
//             count++;
//         }
//         minc++;
//     }
//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             printf("%d ",arr[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }


int main() {
    printf("\a\n");
    return 0;
}