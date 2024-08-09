#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int sample(int x,int y){
return x+y-x*y;
}

int main(void){
for(int i=0;i<4;i++) printf("%d,%d,%d\n",i/2,i%2,sample(i/2,i%2));
return 0;
}
