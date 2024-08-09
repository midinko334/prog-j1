/* main.c */ 
#include <stdio.h>

int main(void){
    int a,b,c;
    a=0;b=0;
    scanf("%d",&a);
    scanf("%d",&b);
    c=1;
    while (b>0){
        c = c * a;
        b = b - 1;
        }
    printf("%d",c);
    return 0;
}

