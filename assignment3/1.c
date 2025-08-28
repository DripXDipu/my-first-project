#include <stdio.h>
int main()
{
    int i,N;
printf("Number of times u want to print your name: ");
scanf("%d", &N);

char Name[30];
printf("your name is ");
scanf("%s", &Name);


    for(i=0;i<N;i++){
        printf("%s\n", Name);
    }
   
    return 0;
}