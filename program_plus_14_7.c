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

int C0(int x,int y,int z,int t,int u){
return XOR(XOR(XOR(XOR(AND(x,y),AND(y,z)),XOR(AND(x,z),AND(x,t))),XOR(AND(y,t),AND(z,t))),XOR(XOR(AND(x,u),AND(y,u)),XOR(AND(u,z),AND(u,t))));
}

int C1(int x,int y,int z,int t,int u){
return XOR(XOR(XOR(x,y),XOR(z,t)),u);
}

int C2(int x,int y,int z,int t,int u){
return x+y+z+t+u>=4;
}

int main(void){
int a;
for(int i=0;i<32;i++) printf("%d,%d,%d,%d,%d %d%d%d\n",i/16,(i/8)%2,(i/4)%2,(i/2)%2,i%2,C2(i/16,(i/8)%2,(i/4)%2,(i/2)%2,i%2),C0(i/16,(i/8)%2,(i/4)%2,(i/2)%2,i%2),C1(i/16,(i/8)%2,(i/4)%2,(i/2)%2,i%2));
return 0;
}
