// Q-2. WAP to print out the results of different arithmetic operations (+,-, ×, /, %)
//  performed on two numbers
int main(){
    int a,b;
    printf("enter two integers");
    scanf("%d",&a);
    scanf(" %d",&b);
    printf("The sum of a and b is:%d \n", (a+b));
    printf("The diff of a and b is:%d \n", (a-b));
    printf("The multiplication of a and b is:%d \n", (a*b));
    printf("The division of a and b is:%d \n", (a/b));
    printf("The modulo of a and b is:%d \n", (a%b));
    return 0;
}