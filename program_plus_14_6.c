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

int A0(int x,int y,int z){
return OR(OR(AND(x,y),AND(y,z)),AND(x,z));
}

int A1(int x,int y,int z){
return XOR(XOR(x,y),z);
}

int B0(int x,int y,int z,int t){
return XOR(XOR(XOR(AND(x,y),AND(y,z)),XOR(AND(x,z),AND(x,t))),XOR(AND(y,t),AND(z,t)));
}

int B1(int x,int y,int z,int t){
return XOR(XOR(x,y),XOR(z,t));
}

int B2(int x,int y,int z,int t){
return AND(AND(x,y),AND(z,t));
}

int main(void){
int a;
for(int i=0;i<16;i++) printf("%d,%d,%d,%d %d%d%d\n",i/8,(i/4)%2,(i/2)%2,i%2,B2(i/8,(i/4)%2,(i/2)%2,i%2),B0(i/8,(i/4)%2,(i/2)%2,i%2),B1(i/8,(i/4)%2,(i/2)%2,i%2));
return 0;
}
