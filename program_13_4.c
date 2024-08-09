#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int sample(int x,int y,int j){
if(j==0) return x+y;
if(j==1) return x-y;
if(j==2) return x*y;
if(j==3) return x/y;
if(j==4) return x%y;
}

int hugou(int n){
if(n==0) return '+';
if(n==1) return '-';
if(n==2) return '*';
if(n==3) return '/';
if(n==4) return '%';
}

int main(void){
int a,b,k;
k=2;
for(int i=0;i<4;i++) printf("%d,%d,%d %c\n",i/2,i%2,sample(i/2,i%2,k),hugou(k));
return 0;
}
