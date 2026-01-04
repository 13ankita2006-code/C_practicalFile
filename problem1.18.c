#include<stdio.h>
int main(){
    int price;
    float bill;
    for(int i=1; i<=5; i++){
        printf("Enter price of item %d: ",i);
        scanf("%d", &price);
        bill+=price;
    }
    printf("Total bill = %.2f", bill);
}