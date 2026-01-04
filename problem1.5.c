#include<stdio.h>
int main(){
    int x;
    printf("Enter value of x: ");
    scanf("%d", &x);
    printf("Difference between pre-increment and post-increment: %d\n", ++x - x++);
    return 0;
}