// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Prompts user for height, bank balance and phone number then displays them back neatly.

#include <stdio.h>
int main(){
    float height;
    double balance;
    char phone[20];
    printf("Enter height: ");
    scanf("%f",&height);
    printf("Enter bank balance: ");
    scanf("%lf",&balance);
    printf("Enter phone number: ");
    scanf("%s",phone);
    printf("\nHeight: %.2f\nBalance: %.2f\nPhone: %s\n",height,balance,phone);
    return 0;
}
