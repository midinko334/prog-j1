#include <stdio.h>

int main(){
int a,b,c,d,e,f,g,h,i;
printf("回数を入力");
scanf("%d",&h);
b=8;
d=b*2-1;
e=b;
a=0;c=1;
f=-1;
i=h;
while (d>0){
    h=i;
    while (h>0){
        a=1;
        while (a<c+1){
            if((a>=4-f)&&(a<5)) printf(" ");
	    else printf ("*");
            a=a+1;
            }
        a=c-e;
        while (a<0){
            printf (" ");
            a=a+1;
            }
	h=h-1;
	}
   printf ("\n");
   if (d>e) c=c+1;
   else c=c-1;
   d=d-1;
   if (d<8) f=f-1;
   else if (d<12) f=f+1;
   }
return 0;
}
