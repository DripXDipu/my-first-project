#include <stdio.h>
int main(){
    char ch;
    printf("the character whose ASCII value you want guess: \n");
    scanf("%c", &ch);
    
    int in;
    printf("the ASCII value guessed: \n");
    scanf("%d",&in );

    if (in==ch)
    printf("U have guessed the correct ASCII value");
    else
    printf("u have guessed incorrectly");
    return 0;
;}