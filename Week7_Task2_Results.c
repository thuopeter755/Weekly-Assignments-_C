// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Reads student examination results from binary file results.dat and displays name and marks.

#include <stdio.h>
struct Student{
    char name[50];
    char regNo[20];
    int marks;
};
int main(){
    struct Student s;
    FILE *fp = fopen("results.dat","rb");
    if(fp==NULL){ printf("File results.dat not found\n"); return 1; }
    while(fread(&s,sizeof(s),1,fp)==1){
        printf("Name: %s Reg: %s Marks: %d\n",s.name,s.regNo,s.marks);
    }
    fclose(fp);
    return 0;
}
