// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Function calculateFare() that returns total fare at 50 KES per kilometer.

#include <stdio.h>
int calculateFare(int distance){
    return distance*50;
}
int main(){
    int km;
    printf("Enter distance (km): ");
    scanf("%d",&km);
    printf("Total fare = KSh. %d\n",calculateFare(km));
    return 0;
}
