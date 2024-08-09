/* main.c */ 
#include <stdio.h>

int main(void){
    int a,b;
    scanf("%d",&a);
    b = a % 2;
    if (b==0){
        printf("2n");
    }
    else if (b==1){
    while (a>0){
        printf ("%d",a);
        a = a - 1;
        }
    }
    else{
        printf ("neither");
    }
    return 0;
}

