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
int A[64],B[64],C[65],S[64],po;
char a[64],b[64];
unsigned int d,e;
char dum;
for(int t=0;t<64;t++){
    a[t]=0;
    b[t]=0;
}
printf("加算:0 減算:1  ");
scanf("%d%c",&po,&dum);
printf("aを入力 ");
scanf("%s%c",a,&dum);
printf("bを入力 ");
scanf("%s%c",b,&dum);
for(int t=0;t<64;t++){
    A[t]=0;
    B[t]=0;
    C[t]=0;
}
e=0;
d=0;
for(int w=63;w>=0;w--){
    if((a[w]==48)||(a[w]==49)){
        A[d]=a[w]-48;
	d=d+1;
    }
}
d=0;
for(int w=63;w>=0;w--){
    if((b[w]==48)||(b[w]==49)){
	B[d]=b[w]-48;
	d=d+1;
    }
}
printf("\n");
if(po!=1){
  for(int i=0;i<64;i++){
    C[i+1]=FA0(A[i],B[i],C[i]);
    S[i]=FA1(A[i],B[i],C[i]);
  }
}
else{
  for(int i=0;i<64;i++){
    C[i+1]=FA0(NOT(A[i]),B[i],C[i]);
    S[i]=FA1(A[i],NOT(B[i]),NOT(C[i]));
  }
}
printf("計算結果");
for(int j=63;j>=0;j--){
    if((S[j]==1)&&(e==0)) e=1;
    if((e==1)||(j==0)) printf("%d",S[j]);
}
printf("\n");
return 0;
}
