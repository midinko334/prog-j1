#include <stdio.h>

int main(){
int a,b,c,d,e,f,g;
a=0;c=1;g=1;
printf("大きさ");
scanf("%d",&b);
printf("回数");
scanf("%d",&e);
d=b;
f=e;
while (f+1>g){
    d=b;
    while (d>0){
        e=g;
        while (e>0){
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
            e=e-1;
            }
        printf ("\n");
        c=c+1;
        d=d-1;
        }
    g=g+1;
    c=1;
    }
return 0;
}
