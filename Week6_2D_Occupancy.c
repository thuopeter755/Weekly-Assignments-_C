// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Uses 2D array [5][10] for hotel occupancy - counts occupied and vacant rooms per floor.

#include <stdio.h>
int main(){
    int occupancy[5][10];
    int i,j,occ,vac;
    for(i=0;i<5;i++){
        for(j=0;j<10;j++){
            printf("Floor %d Room %d (1=occ 0=vac): ",i+1,j+1);
            scanf("%d",&occupancy[i][j]);
        }
    }
    for(i=0;i<5;i++){
        occ=0; vac=0;
        for(j=0;j<10;j++){
            if(occupancy[i][j]==1) occ++; else vac++;
        }
        printf("Floor %d -> Occupied %d Vacant %d\n",i+1,occ,vac);
    }
    return 0;
}
