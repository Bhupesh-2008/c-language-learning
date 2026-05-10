//Q5. WAP to print a pattern
//      0
//     101
//    21012
//   3210123      
#include<stdio.h>
int main(){
    int rows =4;

    for(int i=0;i<rows; i++){
        for(int j=0; j< rows-i-1;j++){
            printf(" ");
        }
        for (int j=i; j>=0; j--){
            printf("%d",j);
        }
        
        for(int j=1;j<=i; j++){
            printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}