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
int A[20],B[20],C[21],S[20];
unsigned long long int a,b,d,e;
scanf("%lld",&a);
scanf("%lld",&b);
if(b==0) {
printf("コアダンプ\n");
return -1;
}
C[20]=0;
for(int t=0;t<19;t++){
    A[t]=0;
    B[t]=0;
    C[t]=0;
}
e=0;
d=0;
for(int w=0;w<20;w++){
    A[w]=a%10;
    a=a/10;
}
for(int w=0;w<20;w++){
    B[w]=b%10;
    b=b/10;
}
printf("\n");
while(C[20]==0){
  for(int i=0;i<20;i++){
    C[i+1]=FA0(NOT(A[i]),B[i],C[i]);
    A[i]=FA1(A[i],NOT(B[i]),NOT(C[i]));
  }
  if(C[20]==0) for(int k=0;k<20;k++) S[k]=A[k];
}
for(int j=19;j>=0;j--){
    if((S[j]==1)&&(e==0)) e=1;
    if((e==1)||(j==0)) printf("%d",S[j]);
}
printf("\n");
return 0;
}
