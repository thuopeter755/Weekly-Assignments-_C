// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: ATM withdrawal system using while loop - allows withdrawals until balance is zero or negative.

#include <stdio.h>
int main(){
    float balance, withdraw;
    printf("Enter initial balance: ");
    scanf("%f",&balance);
    while(balance>0){
        printf("Enter amount to withdraw: ");
        scanf("%f",&withdraw);
        balance-=withdraw;
        printf("Remaining balance: %.2f\n",balance);
    }
    return 0;
}
