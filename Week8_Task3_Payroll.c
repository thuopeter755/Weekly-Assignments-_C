// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Employee payroll system - uses array of 3 Employee structures, calculates gross salary = basic + allowance.

#include <stdio.h>
struct Employee{
    char id[10];
    char name[30];
    char department[20];
    float basic;
    float allowance;
};
float calculateGrossSalary(struct Employee e){
    return e.basic + e.allowance;
}
int main(){
    struct Employee emp[3];
    for(int i=0;i<3;i++){
        printf("\nEmployee %d\n",i+1);
        printf("ID: "); scanf("%s",emp[i].id);
        printf("Name: "); scanf("%s",emp[i].name);
        printf("Dept: "); scanf("%s",emp[i].department);
        printf("Basic: "); scanf("%f",&emp[i].basic);
        printf("Allowance: "); scanf("%f",&emp[i].allowance);
    }
    printf("\nEMPLOYEE PAYROLL REPORT\n");
    for(int i=0;i<3;i++){
        printf("%s %s %s Gross=%.2f\n",emp[i].id,emp[i].name,emp[i].department,calculateGrossSalary(emp[i]));
    }
    return 0;
}
