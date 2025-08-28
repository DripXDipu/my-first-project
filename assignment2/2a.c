#include <stdio.h>
int main(){
    char a,b,c,d,e,f;
    a='A';
    b='B';
    c='~';
    d='@';
    e='#';
    f='.';
    printf("The ASCII value for the character %c is %d\n",a,a);
    printf("The ASCII value for the character %c is %d\n",b,b);
    printf("The ASCII value for the character %c is %d\n",c,c);
    printf("The ASCII value for the character %c is %d\n",d,d);
    printf("The ASCII value for the character %c is %d\n",e,e);
    printf("The ASCII value for the character %c is %d\n",f,f);
  return 0;
}
//The ASCII value for the character A is 65
//The ASCII value for the character B is 66
//yes ASCII value for A is same as B-1
//The ASCII value for the character ~ is 126
//The ASCII value for the character @ is 64
//The ASCII value for the character # is 35
//The ASCII value for the character . is 46
//the sequence is 126,64,35,46