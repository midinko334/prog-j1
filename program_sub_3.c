#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,b,c,d;
b=0;
printf("横最大");
scanf("%d",&a);
printf("横最小");
scanf("%d",&d);
printf("縦");
scanf("%d",&c);
a=a+1;
srand((unsigned int)time(NULL));
while(c>0){
    b=rand() % (a-d) + d;
    while(b>0){
        printf("*");
        b = b - 1;
    }
    printf("\n");
    c=c-1;
}
return 0;
}

