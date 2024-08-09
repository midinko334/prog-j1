#include <stdio.h>

int main(){
  int a=5;
  int *b=&a;
  int **c=&b;
  int ***d=&c;
  printf("a int:%d\n",a);
  printf("b *int:%d\n",*b);
  printf("c **int:%d\n",**c);
  printf("d ***int:%d\n",***d);
}
