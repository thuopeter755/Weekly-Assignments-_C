// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Defines Patient structure with ID, name, age, gender, diagnosis, days and displays admission report.

#include <stdio.h>
struct Patient{
    char id[10];
    char name[30];
    int age;
    char gender[10];
    char diagnosis[30];
    int days;
};
int main(){
    struct Patient p;
    printf("Enter Patient ID: "); scanf("%s",p.id);
    printf("Enter Patient Name: "); scanf("%s",p.name);
    printf("Enter Age: "); scanf("%d",&p.age);
    printf("Enter Gender: "); scanf("%s",p.gender);
    printf("Enter Diagnosis: "); scanf("%s",p.diagnosis);
    printf("Enter Days Admitted: "); scanf("%d",&p.days);
    printf("\nPATIENT ADMISSION REPORT\n");
    printf("ID: %s\nName: %s\nAge: %d\nGender: %s\nDiagnosis: %s\nDays: %d\n",
    p.id,p.name,p.age,p.gender,p.diagnosis,p.days);
    return 0;
}
