#include <stdio.h>
#include <math.h>


//Q-4. Write a program in C that accepts the three sides of a triangle from the user and checks whether the triangle is a Right-Angled Triangle or not.
int main(){
    int l1,l2,l3;
    printf("Enter the length of first side of triangle you want to check:");
    scanf("%d",&l1);
     printf("Enter the length of second side of triangle you want to check:");
    scanf("%d",&l2);
     printf("Enter the length of third side of triangle you want to check:");
    scanf("%d",&l3);

    if (((l1+l2)>l3) && ((l2+l3)>l1) && ((l1+l3)>l2)){
        printf("Yes this is a triangle!");
    } else{
        printf("Sorry! According to the given dimensions a triangle can't be formed!");
    }

    return 0;
}