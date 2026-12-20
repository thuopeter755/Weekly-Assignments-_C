// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Library system - stores book titles in borrowed_books.txt using append mode so old records are kept.

#include <stdio.h>
int main(){
    char title[100];
    FILE *fp = fopen("borrowed_books.txt","a");
    if(fp==NULL){ printf("Cannot open file\n"); return 1; }
    printf("Enter book title: ");
    fgets(title,sizeof(title),stdin);
    fprintf(fp,"%s",title);
    fclose(fp);
    printf("Title stored successfully\n");
    return 0;
}
