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

int FA0(int x,int y,int z){
return OR(AND(x,y),AND( AND(OR(x,y),NOT(AND(x,y))) ,z));
}

int FA1(int x,int y,int z){
return AND(  NOT(AND(AND(OR(x,y),NOT(AND(x,y))),z))  ,  OR(AND(OR(x,y),NOT(AND(x,y))),z) );
}

int main(void){
int A[4],B[4],C[5],S[4];
int a,b,d,e;
for(int i=0;i<256;i++){

A[0]=i%2;
A[1]=i/2%2;
A[2]=i/4%2;
A[3]=i/8%2;
B[0]=i/16%2;
B[1]=i/32%2;
B[2]=i/64%2;
B[3]=i/128;
e=0;
d=0;
printf("%d %d %d %d  %d %d %d %d   ",A[3],A[2],A[1],A[0],B[3],B[2],B[1],B[0]);
for(int i=0;i<4;i++){
    C[i+1]=FA0(A[i],B[i],C[i]);
    S[i]=FA1(A[i],B[i],C[i]);
}
printf("%d ",C[4]);
for(int j=3;j>=0;j--){
    printf("%d ",S[j]);
}
printf("\n");


}
return 0;
}
