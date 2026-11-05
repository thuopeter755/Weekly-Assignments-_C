// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Checks exam eligibility - attendance must be >=75% and average marks >=40.

#include <stdio.h>
int main(){
    float attendance, average;
    printf("Enter attendance: "); scanf("%f",&attendance);
    printf("Enter average marks: "); scanf("%f",&average);
    if(attendance>=75 && average>=40)
        printf("Eligible\n");
    else
        printf("Not eligible\n");
    return 0;
}
