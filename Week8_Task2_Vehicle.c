// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Defines Vehicle structure with registration, model, manufacturer, year, daily charge and shows report.

#include <stdio.h>
struct Vehicle{
    char regNo[20];
    char model[30];
    char manufacturer[30];
    int year;
    float dailyCharge;
};
int main(){
    struct Vehicle v;
    printf("Enter Registration No: "); scanf(" %[^\n]",v.regNo);
    printf("Enter Model: "); scanf(" %[^\n]",v.model);
    printf("Enter Manufacturer: "); scanf(" %[^\n]",v.manufacturer);
    printf("Enter Year: "); scanf("%d",&v.year);
    printf("Enter Daily Charge: "); scanf("%f",&v.dailyCharge);
    printf("\nVEHICLE REGISTRATION REPORT\n");
    printf("Reg No: %s\nModel: %s\nManufacturer: %s\nYear: %d\nFee: %.2f\n",
    v.regNo,v.model,v.manufacturer,v.year,v.dailyCharge);
    return 0;
}
