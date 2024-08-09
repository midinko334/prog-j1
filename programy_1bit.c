#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int OR(int x,int y){
return (x+y)!=0;
}

int AND(int x,int y){
return x*y;
}

int NOT(int x){
return 1-x;
}

int XOR(int x,int y){
return AND(OR(x,y),NOT(AND(x,y)));
}

int HA0(int x,int y){
return AND(x,y);
}

int HA1(int x,int y){
return AND(OR(x,y),NOT(AND(x,y)));
}

int FA0(int x,int y,int z){
return OR(AND(x,y),AND( AND(OR(x,y),NOT(AND(x,y))) ,z));
}

int FA1(int x,int y,int z){
return AND(  NOT(AND(AND(OR(x,y),NOT(AND(x,y))),z))  ,  OR(AND(OR(x,y),NOT(AND(x,y))),z) );
}

int main(void){
int a;
for(int i=0;i<8;i++) printf("%d,%d,%d %d%d\n",i/4,(i/2)%2,i%2,FA0(i/4,(i/2)%2,i%2),FA1(i/4,(i/2)%2,i%2));
return 0;
}
