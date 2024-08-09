#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,b,c,d;
scanf("%d",&a);
b=0;
c=a;
d=0;
srand((unsigned int)time(NULL));
while(c>0){
    d=rand() % 2;
    if(d==0) b=rand() % 26 + 65;
    else if(d==1) b=rand() % 26 + 97;
    printf("%c",b);
    c=c-1;
    }
printf("\n");
return 0;
}

