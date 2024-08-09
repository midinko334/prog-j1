#include <stdio.h>

int main(){
int a,b,c,d;
a=0;c=1;d=1;
scanf("%d",&b);
while (b>0){
    a=c;
    while (a>0){
        printf ("%d",d);
        a=a-1;
        }
    printf ("\n");
    c=c+1;
    b=b-1;
    d=d+1;
    }
return 0;
}
