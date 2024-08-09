#include <stdio.h>

int multi(int a,int b);

int main(){
  int a,b;
  printf("a=");
  scanf("%d",&a);
  printf("\nb=");
  scanf("%d",&b);
  int ans = multi(a,b);
  printf("\n積は%d\n",ans);
}


int multi(int a,int b){
  return a*b;
}
