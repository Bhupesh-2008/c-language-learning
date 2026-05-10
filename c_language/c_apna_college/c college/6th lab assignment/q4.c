//Q- WAP to calculate fare of gwalior trip. Make two functions getDetails() and calculateFare().
#include<stdio.h>
#include<math.h>

int getDetails(int rpkm, int dist);
int calculateFare(int rpkm,int dist);

int main(){
    int rpkm;
    int dist;
    printf("Enter the ride cost charged per km :");
    scanf("%d",&rpkm);
    printf("Enter the distance travelled :");
    scanf("%d",&dist);

    int cost=calculateFare(rpkm,dist);
    printf("Your cost of ride is %d",cost);
}

int getDetails(int rpkm,int dist){

}
int calculateFare(int rpkm, int dist){
    return rpkm* dist;
}