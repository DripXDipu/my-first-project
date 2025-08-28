#include <stdio.h>

int main() {
    char ch;

    printf("Enter a single character: ");
    scanf("%c", &ch);

    if (ch >= 'a' && ch <= 'z') {
        char capital = ch + ('A' - 'a');  
        printf("Lowercase '%c' converted to uppercase '%c'\n", ch, capital);
    }
    else if (ch >= 'A' && ch <= 'Z') {
        char small = ch + ('a' - 'A');  
        printf("Uppercase '%c' converted to lowercase '%c'\n", ch, small);
    }
    else 
        printf("Input '%c' is not an alphabetic letter.\n", ch);

    return 0;
}
//the differnce between capital and lolwercaser value is 32
