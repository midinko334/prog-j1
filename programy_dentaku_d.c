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
int A[20],B[20],C[21],S[21],Sa[21],T[22];
unsigned long long int a,b,c,d,e;
scanf("%lld",&a);
scanf("%lld",&b);
if(b==0){
printf("ero has occurred\n");
return 0;
}
for(int t=0;t<20;t++){
    A[t]=0;
    B[t]=0;
}
for(int t=0;t<21;t++){
    C[t]=0;
    S[t]=0;
    Sa[t]=0;
    T[t]=0;
}
for(int w=0;w<20;w++){
    A[w]=a%10;
    a=a/10;
}
for(int w=0;w<20;w++){
    B[w]=b%10;
    b=b/10;
}
printf("\n");
for(int w=0;w<20;w++){
  for(int j=0;j<=w;j++){
    T[j]=A[19-w+j];
  }
  for(int i=0;i<20;i++){
    C[i+1]=FA0(NOT(T[i]),B[i],C[i]);
    Sa[i]=FA1(T[i],NOT(B[i]),NOT(C[i]));
  }
  S[w]=NOT(C[20]);
  for(int t=0;t<21;t++){
    C[t]=0;
  }
  for(int k=0;k<=w;k++){
    C[k+1]=FA0(NOT(A[19-w+k]),AND(T[k],S[w]),C[k]);
    A[19-w+k]=FA1(A[19-w+k],NOT(AND(T[k],S[w])),NOT(C[k]));
  }
  for(int t=0;t<21;t++){
    C[t]=0;
  }
  for(int k=0;k<=w;k++){
    C[k+1]=FA0(A[19-w+k],AND(Sa[k],S[w]),C[k]);
    A[19-w+k]=FA1(A[19-w+k],AND(Sa[k],S[w]),C[k]);
  }
  for(int t=0;t<21;t++){
    C[t]=0;
    Sa[t]=0;
    T[t]=0;
  }
}
e=0;
for(int j=0;j<20;j++){
    if((S[j]==1)&&(e==0)) e=1;
    if(e==1) printf("%d",S[j]);
}
printf("\n");
return 0;
}
