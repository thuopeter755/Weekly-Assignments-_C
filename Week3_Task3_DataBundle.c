// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Shows data bundle menu and uses switch statement to display selected bundle and cost.

#include <stdio.h>
int main(){
    int choice;
    printf("Select data bundle:\n");
    printf("1. 100MB @ 50 KES\n2. 500MB @ 200 KES\n3. 1GB @ 350 KES\n4. 2GB @ 600 KES\n");
    printf("Enter choice (1-4): ");
    scanf("%d",&choice);
    switch(choice){
        case 1: printf("You selected 100MB. Cost = 50 KES\n"); break;
        case 2: printf("You selected 500MB. Cost = 200 KES\n"); break;
        case 3: printf("You selected 1GB. Cost = 350 KES\n"); break;
        case 4: printf("You selected 2GB. Cost = 600 KES\n"); break;
        default: printf("Invalid choice\n");
    }
    return 0;
}
