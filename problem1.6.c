#include<stdio.h>
int main(){
    char name[100];
    float BS=0.0, HRA, DA, GS, IT, NS;
    printf("Enter employee name: ");
    scanf("%s",name);
    printf("Enter Basic salary of employee:");
    scanf("%f",&BS);
    HRA= BS*20/100;
    printf("House rent allowance %f\n",HRA);
    DA= BS*10/100;
    printf("Dearness allowance %f\n", DA);
    GS= BS+HRA+DA;
    printf("Gross salry %f\n", GS);
    IT= GS*5/100;
    printf("Income tax %f\n", IT);
    NS=GS-IT;
    printf("Net salary %f\n", NS);
    return 0;
}