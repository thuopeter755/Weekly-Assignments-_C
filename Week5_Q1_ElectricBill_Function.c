// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Function calculateElectricBill() that calculates bill based on 100@10, next 100@15, above 200@20.

#include <stdio.h>
float calculateElectricBill(int units){
    float bill;
    if(units<=100) bill=units*10;
    else if(units<=200) bill=100*10 + (units-100)*15;
    else bill=100*10 + 100*15 + (units-200)*20;
    return bill;
}
int main(){
    int units;
    printf("Enter units consumed: ");
    scanf("%d",&units);
    printf("Total Bill = KSh. %.2f\n",calculateElectricBill(units));
    return 0;
}
