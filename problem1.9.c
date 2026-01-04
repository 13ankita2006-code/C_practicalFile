#include<stdio.h>
int main(){
    float balance;
    printf("Enter initial balance: ");
    scanf("%f", &balance);
    balance += 800;     //interest 
    balance -= 500;     //charge
    balance *= 1.5;     // bonus
    balance /= 8;       // division
    printf("updated balance = %.2f\n", balance);
    return 0;
}