#include <stdio.h>

  int ka(int a,int b,int c,int d,int e){
  printf("%d,%d,%d,%d,%d\n",a,b,c,d,e);
  return a+b+c+d+e;
  }

int main(){

  int ha[5]={1,2,3,4,5};

  int he=0;

scanf("%d",&he);
int q;
for(int p=0;p<5;p++){
  ha[p]=he+p;
  }
q=ka(ha[0],ha[1],ha[2],ha[3],ha[4]);
printf("%d\n",q);
return 0;
}
