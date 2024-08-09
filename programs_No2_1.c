#include <stdio.h>

void staticVar(){
  static int a = 0;
  a++;
  printf("%d\n",a);
}

void externVar(){
  int a = 0;
  a++;
  printf("%d\n",a);
}

void unsignedVar(){
  unsigned int a = 0;
  a++;
  printf("%d\n",a);
}

int main(){
  for(int i=0;i<5;i++){
    printf("static:");
    staticVar();
    printf("extern:");
    externVar();
    printf("unsign:");
    unsignedVar();
    printf("\n");
  }
}
