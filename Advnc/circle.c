#include <stdio.h>
#define PI 3.14
int main(){
    int iRad;
    float iArea;
    printf("Type the radius of the circle: ");
    scanf("%d", &iRad);
    iArea = PI *iRad*iRad;
printf("The area of the circle is %.2f ", iArea);
return 0;
}
