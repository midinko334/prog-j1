#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int XOR(int x,int y){
return x!=y;
}

int OR(int x,int y){
return (x+y)!=0;
}

int AND(int x,int y){
return x*y;
}

int NOT(int x){
return 1-x;
}

int main(void){
int a;
for(int i=0;i<4;i++) printf("%d,%d %d%d\n",i/2,i%2,AND(i/2,i%2),XOR(i/2,i%2));
return 0;
}
