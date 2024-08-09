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
int A[2],B[2],C[3],S[2];
int a,b,d,e;
for(int i=0;i<16;i++){
A[0]=i%2;
A[1]=i/2%2;
B[0]=i/4%2;
B[1]=i/8%2;
e=0;
d=0;
printf("%d %d  %d %d   ",A[1],A[0],B[1],B[0]);
for(int j=0;j<2;j++){
    C[j+1]=FA0(NOT(A[j]),B[j],C[j]);
    S[j]=FA1(A[j],NOT(B[j]),NOT(C[j]));
}
printf("%d ",C[2]);
for(int j=1;j>=0;j--){
    printf("%d ",S[j]);
}
printf("\n");


}
return 0;
}
