#include <stdio.h>

int main(){
    float c;

    printf("The Temperature in Centigrade is:");
    scanf("%f", &c);
    printf("the temperature in Fahrenheit is %f",9*c/5+32);
    
    return 0;
}