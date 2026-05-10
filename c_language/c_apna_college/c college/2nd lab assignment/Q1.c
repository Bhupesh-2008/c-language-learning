//Q1. WAP to print the size (in bytes) of different datatypes(int,float,double,char,long int)
#include<stdio.h>
#include<math.h>

int main(){
    long int My_long_int;
    printf("The size of int is:%d \n",sizeof(int));
    printf("The size of float is:%d\n", sizeof(float));
    printf("The size of double is:%d\n",sizeof(double));
    printf("The size of char is:%d\n",sizeof(char));
    printf("The size of long int is:%d\n",sizeof(My_long_int));
    return 0;
}