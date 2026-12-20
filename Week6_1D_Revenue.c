// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Uses 1D array to store weekly revenue for 7 days and calculates total and average revenue.

#include <stdio.h>
int main(){
    int revenue[7];
    int total=0;
    for(int i=0;i<7;i++){
        printf("Enter revenue day %d: ",i+1);
        scanf("%d",&revenue[i]);
        total+=revenue[i];
    }
    printf("Total weekly revenue = %d\n",total);
    printf("Average = %d\n",total/7);
    return 0;
}
