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
printf("a");
scanf("%d",&a);
printf("b");
scanf("%d",&b);
k=2;
printf("%d,%d,%d %c\n",a,b,sample(a,b,k),hugou(k));
return 0;
}
