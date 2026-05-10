//Q1- Write a function that returns a pointer to a static integer variable. Call the function multiple times and show that the variable retains its previous value.
#include<stdio.h>
  

int *StaticValue(){
    static int x=5;
    x++;
    return &x;
//     int *ptr=&x;
//     static int y= *ptr;
 }

int main(){
    int*ptr= StaticValue();

    printf("The value of pointer is : %d \n",*ptr);
     int*ptr2= StaticValue();
    printf("The value of pointer is : %d\n",*ptr2);
     int*ptr3= StaticValue();
    printf("The value of pointer is : %d\n",*ptr3);

}