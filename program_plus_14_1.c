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

int main(void){
int a;
printf("0 AND,1 OR,2 NOT,3 XOR    ");
scanf("%d",&a);
if(a==0) for(int i=0;i<4;i++) printf("%d,%d,%d\n",i/2,i%2,AND(i/2,i%2));
if(a==1) for(int i=0;i<4;i++) printf("%d,%d,%d\n",i/2,i%2,OR(i/2,i%2));
if(a==3) for(int i=0;i<4;i++) printf("%d,%d,%d\n",i/2,i%2,XOR(i/2,i%2));
if(a==2) for(int i=0;i<2;i++) printf("%d,%d\n",i%2,NOT(i%2));
return 0;
}
