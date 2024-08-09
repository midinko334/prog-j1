#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,b,c;
scanf("%d",&a);
b=0;
c=a;
srand((unsigned int)time(NULL));
while(c>0){
    b=rand() % 94 + 33;
    printf("%c",b);
    c=c-1;
    }
printf("\n");
return 0;
}

