// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Reads daily sales transactions from sales.txt and calculates total sales for the day.

#include <stdio.h>
int main(){
    FILE *fp = fopen("sales.txt","r");
    if(fp==NULL){ printf("File sales.txt not found\n"); return 1; }
    float amount, total=0;
    while(fscanf(fp,"%f",&amount)==1){
        total+=amount;
    }
    printf("Total sales = KSh. %.2f\n",total);
    fclose(fp);
    return 0;
}
