#include<stdio.h>
int main(){
    printf("\t Press 1: to print table \n \t Press 0: to exit\n");
    int ch, num;
    while(1){
        printf("Enter your choice: ");
        scanf("%d", &ch);
        if(ch==1){
            printf("Enter a no. to print table: ");
            scanf("%d", &num);
            for(int i=1; i<=10; i++){
                printf("%d * %d = %d\n", num, i, num*i);
            }
        }
        else if (ch==0)
        break;
        else{
            printf("Invalid output!!!\n");
        }
    }
    return 0;
}