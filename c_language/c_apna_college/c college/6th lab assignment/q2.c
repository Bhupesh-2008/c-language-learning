#include <stdio.h>
#include<math.h>
//Q2. WAP where the user inputs the side of a square .Create three different functions- perimetersquare(), areaSquare(), and diagonalSquare()-- to calculate these respectively. 

int perSquare(int n);
int areaSquare(int n);
float diagSquare(int n);

int main(){
    int n;
    printf("Enter the side length of square n:");
    scanf("%d",&n);

    int perimeter= perSquare(n);
    int area= areaSquare(n);
    float diagonal= diagSquare(n);

    printf("Perimeter of square is %d\n",perimeter);
    printf("Area of square is %d\n",area);
    printf("Diagonal of square is %2f",diagonal);
}

int perSquare(int n){
    return 4*n;
}
int areaSquare(int n){
    return n*n;
}
float diagSquare(int n){
    return n*sqrt(2);
}