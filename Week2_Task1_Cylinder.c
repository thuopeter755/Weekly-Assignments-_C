// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Calculates volume and surface area of a cylinder using radius and height entered by user.

#include <stdio.h>
#define PI 3.14159
int main(){
    float r,h;
    printf("Enter radius: "); scanf("%f",&r);
    printf("Enter height: "); scanf("%f",&h);
    float vol = PI*r*r*h;
    float surf = 2*PI*r*(r+h);
    printf("Volume = %.2f\nSurface Area = %.2f\n",vol,surf);
    return 0;
}
