#include<stdio.h>
int main(){
    float dist, t_dist=0;
    for(int i=1; i<=30; i++){
        printf("Enter distance walked on %d (km): ",i);
        scanf("%f", &dist);
        t_dist+=dist;
    }
    printf("Total distance walked = %.2f km", t_dist);
    return 0;
}