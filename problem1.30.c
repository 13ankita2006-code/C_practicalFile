#include<stdio.h>
int main(){
    int i,j;
    for(i=1;i<=7; i++){
    switch(i){
        case 1: printf("Monday: \n");
        break;
        case 2: printf("Tuesday: \n");
        break;
        case 3: printf("Wednesday: \n");
        break;
        case 4: printf("Thursday: \n");
        break;
        case 5: printf("Friday: \n");
        break;
        case 6: printf("Saturday: \n");
        break;
        case 7: printf("Sunday: \n");
        break;
        default: printf("Invalid Day\n");
        return 0;
        }
    }
       for(int l=1; l<=6; l++)
       {
        if(day==3 && l<=4)
        {
        printf("Lecture %d\n",l);
        }
        if(day==6 && l<=2)
        {
        printf("Lecture %d\n",l);
        }
        if(day==7 && l ==1)
        {
            printf("Holiday!!!");
        }
        if(day==1|| day==2|| day==4|| day==5){
            printf("Lecture %d\n", l);
        }}
    return 0;
}