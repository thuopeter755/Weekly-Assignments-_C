// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Password system using do-while loop - keeps asking for password 1234 until correct.

#include <stdio.h>
int main(){
    int pwd;
    do{
        printf("Enter password: ");
        scanf("%d",&pwd);
        if(pwd!=1234) printf("Wrong password\n");
    }while(pwd!=1234);
    printf("Access Granted\n");
    return 0;
}
