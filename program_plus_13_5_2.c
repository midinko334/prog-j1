#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int sample(int x,int y){
return x*y;
}

int main(void){
for(int i=3;i>=0;i--) printf("%d,%d,%d\n",1-i/2,1-i%2,sample(1-i/2,1-i%2));
return 0;
}
