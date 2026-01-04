#include<stdio.h>
int main(){
    int a,b;
    printf("Enter value of a and b: ");
    scanf("%d %d", &a, &b);
    printf("Addition of two interger: %d\n", a+b);
    printf("Substraction of two interger: %d\n", a-b);
    printf("Multiplication of two interger: %d\n", a*b);
    printf("Division of two interger: %d\n", a/b);
    printf("Modulus of two interger: %d\n", a%b);
    return 0;
}