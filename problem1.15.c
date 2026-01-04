#include <stdio.h>
int main() {
    int units;
    float bill;
    printf("Enter units: ");
    scanf("%d", &units);

    if (units <= 100)
        bill = units * 3;
    else if (units> 100 && units <= 200)
        bill = 4* units;
    else
        bill = 5* units;
        if (bill>1000)
        bill+=(bill*0.1);

    printf("Total Bill = %.2f\n", bill);
    return 0;
}