//Q-2.Store the following information about Cars and display the information.
#include<stdio.h>
#include<stdlib.h>

struct cars{
    char brand[100];
    char model[100];
    int year;
};

int main(){
    int n;
    printf("Enter no of cars:");
    scanf("%d",&n);

    struct cars *cars= (struct cars*) malloc(n* sizeof(struct cars));

    for (int i = 0; i < n; i++) {
        printf("Enter brand,model and year %d: ", i + 1);
        scanf("%s %s %d", &cars[i].brand, &cars[i].model,&cars[i].year);
    }

    for (int i = 0; i < n; i++) {
        printf("Brand: %s, Model: %s ,Year:%d\n", cars[i].brand, cars[i].model, cars[i].year);
    }

    free(cars);
}