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

int main(void){
int a;
for(int i=0;i<8;i++) printf("%d,%d,%d %d%d\n",i/4,(i/2)%2,i%2,A0(i/4,(i/2)%2,i%2),A1(i/4,(i/2)%2,i%2));
return 0;
}
