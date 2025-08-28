#include <stdio.h>
int main()
{
    int x,y;
    printf("give a number x :");
    scanf("%d", &x);

    printf("give a number y :");
    scanf("%d", &y);

    for(int i=0;i<20;i++){
        printf("%d\n",x+i*y);
    }
    return 0;
}