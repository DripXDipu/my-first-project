#include <stdio.h>
int main()
{
   float D;
    printf("the distance between teo cities: ");
    scanf("%f",&D);
    float DM = D*1000;
    float DF= DM*3.28;
    float DI= DM*39.37;
    float DC= DM*100;
    printf("distance in metres :%f\n",DM) ;
    printf("distance in feets: %f\n", DF);
    printf("distance in inches:%f\n", DI);
    printf("distance in centi:%f\n", DC);
    return 0;
}