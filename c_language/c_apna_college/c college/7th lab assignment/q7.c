//Q-WAP to declare an integer variable and a pointer to it. Print the value and address of the variable  using both variable name and the pointer.
#include<stdio.h>

int main(){
    int x=7;
    int *ptr=&x;

    printf("Value of x is %d\n",x);
    printf("The value of address of x is %d\n",&x);
    printf("The value of ptr is %d\n",*ptr);
    printf("The address of ptr is %d\n",ptr);

    return 0;
}