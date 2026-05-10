//Q-Write a function that uses a double pointer (int **pp) to modify the value of a variable indirectly through two levels of indirection. Print the addresses and values at each level.
#include<stdio.h>

int DoublePointer(){
    int x=10;
    int *p=&x;
    int **pp=&p;
    **pp=11;
    printf("Value of x is %d\n",x);
    printf("The value of address of x is %d\n",&x);
    printf("The value of p is %d\n",*p);
    printf("The address of p is %d\n",&*p);
    printf("The value of pp is %d\n",**pp);
    printf("The address of pp is %d\n",&**pp);

}

int main(){
   return DoublePointer();

}