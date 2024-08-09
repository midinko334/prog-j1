#include <stdio.h>

int main(){
int a,b,c,d;
a=0;c=1;
printf("大きさ");
scanf("%d",&b);
d=b;
while (d>0){
    a=c;
    while (b-a>0){
        printf (" ");
        a=a+1;
        }
    a=c;
    while (a>0){
        printf ("*");
        a=a-1;
        }
    printf ("\n");
    c=c+1;
    d=d-1;
    }
return 0;
}
