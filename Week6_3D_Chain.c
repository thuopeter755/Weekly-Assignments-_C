// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Uses 3D array [3][5][10] for 3 hotel branches and counts total occupied rooms across all branches.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
    int chain[3][5][10];
    int total=0;
    srand(time(0));
    for(int b=0;b<3;b++)
        for(int f=0;f<5;f++)
            for(int r=0;r<10;r++){
                chain[b][f][r]=rand()%2;
                if(chain[b][f][r]==1) total++;
            }
    printf("Total occupied rooms across all branches = %d\n",total);
    return 0;
}
