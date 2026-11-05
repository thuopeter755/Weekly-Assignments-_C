// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Function convertToCelsius() converts Fahrenheit to Celsius using formula (F-32)*5/9.

#include <stdio.h>
float convertToCelsius(float f){
    return (f-32)*5.0/9.0;
}
int main(){
    float fah;
    printf("Enter temp in Fahrenheit: ");
    scanf("%f",&fah);
    printf("%.2f F = %.2f C\n",fah,convertToCelsius(fah));
    return 0;
}
