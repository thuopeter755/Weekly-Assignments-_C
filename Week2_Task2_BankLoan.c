// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Checks if customer qualifies for loan if age >=21 and income >=21000.

#include <stdio.h>
int main(){
    int age;
    float income;
    printf("Enter age: "); scanf("%d",&age);
    printf("Enter annual income: "); scanf("%f",&income);
    if(age>=21 && income>=21000)
        printf("Congratulations you qualify for a loan.\n");
    else
        printf("Unfortunately, we are unable to offer you a loan at this time.\n");
    return 0;
}
