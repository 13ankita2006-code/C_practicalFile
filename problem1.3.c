#include<stdio.h>
int main() {
    int marks=75;
    float price=99.99;
    char grade='a';
    double d=14.02541;
    printf("marks = %d, size of int= %lu\n", marks, sizeof(marks));
    printf("price = %.2f, size of float= %lu\n", price, sizeof(price));
    printf("grade = %c, size of char= %lu\n", grade, sizeof(grade));
    printf("d = %.2lf, size of double= %lu\n", d, sizeof(d));
    return 0;
}