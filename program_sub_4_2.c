#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
int a,b,c,d,e;
b=0;
c=5;
e=1;
d=0;
printf("start");
srand((unsigned int)time(NULL));
while(c>0){
    b=rand();
    if(b==0) c=1;
    d=d+1;
    if(d>99999999){
        printf("%d%d%dM ",e,0,0);
    	e=e+1;
	d=0;
	}
    if(c==1){
        b=rand() % 2;
        if(b==0) c=0;
	else c=2;
    }
    }
printf("\nend");
return 0;
}

