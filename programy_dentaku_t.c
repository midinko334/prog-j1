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
int A[20],B[20],C[41],S[41],T[42];
unsigned long long int a,b,d,e;
scanf("%lld",&a);
scanf("%lld",&b);
for(int t=0;t<20;t++){
    A[t]=0;
    B[t]=0;
}
for(int t=0;t<41;t++){
    C[t]=0;
    S[t]=0;
    T[t]=0;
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
for(int j=0;j<20;j++){
    for(int i=0;i<20;i++){
        C[i+j]=AND(A[i],B[j]);
    }
    for(int u=0;u<41;u++){
        T[u+1]=FA0(S[u],C[u],T[u]);
        S[u]=FA1(S[u],C[u],T[u]);
    }
    for(int t=0;t<41;t++){
	C[t]=0;
        T[t]=0;
    }
}
for(int j=40;j>=0;j--){
    if((S[j]==1)&&(e==0)) e=1;
    if(e==1) printf("%d",S[j]);
}
printf("\n");
return 0;
}
