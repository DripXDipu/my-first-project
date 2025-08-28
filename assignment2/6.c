#include <stdio.h>

int main() {
    int a, b;
    int result1 = (4 == 8) && (8 == 5); 
    printf("4 == 8 && 8 == 5: %d\n", result1);
    
    int r2_step1 = 4 >= (8 + 5);        
    int r2_step2 = r2_step1 < (9 + 10);  
    int result2 = r2_step2 == 1;         
    printf("4>=8 + 5<9 + 10==1: %d\n", result2);
      a = 1; b = 2; 
    
    int result3 = (a = 1) > (a++ + ++b); 
    printf("(a=1) > a+++++b: %d\n", result3);

    
    int result4 = (-6) > (-8); 
    printf("-6 > -8: %d\n", result4);

 
    int result5 = -5 % 'c'; 
    printf("-5 %% 'c': %d\n", result5);

    return 0;
}

