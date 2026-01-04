#include<stdio.h>
int main(){
    int units, t_units=0;
    for(int i=1; i<=7; i++){
        printf("Enter units used on day %d: ",i);
        scanf("%d", &units);
        t_units+=units;
    }
    printf("Total electricity units used in week = %d",t_units);
}