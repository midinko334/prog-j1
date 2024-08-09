#include <stdio.h>

void printNumber();

int main(){
for(int i=0;i<3;i++) printNumber();
printf("\n");
}

void printNumber(){
static int a=5;
a++;
printf("%d",a);
}
