// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Calculates water bill using slab rates: 0-30@20, 31-60@25, above 60@30 KES.

#include <stdio.h>
int main(){
    int units;
    float bill;
    printf("Enter water units consumed: ");
    scanf("%d",&units);
    if(units<=30) bill=units*20;
    else if(units<=60) bill=30*20 + (units-30)*25;
    else bill=30*20 + 30*25 + (units-60)*30;
    printf("Total water bill: %.2f KES\n",bill);
    return 0;
}
