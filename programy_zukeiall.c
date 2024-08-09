#include <stdio.h>

int main(){
int a,b,c,d,e,f,g,h,i,j,k,l,m,z;
printf("1か2か3か4を入力");
scanf("%d",&z);
if(z==4){
printf("半径");
scanf("%d",&b);
b=b*2;
if((b%2==0)&&(b<8)) a=1; else a=0;
for(c=0;c<=b;c++){
    for(d=0;d<=b*2+1;d++) if ((c*2-b)*(c*2-b)+(d-b)*(d-b)<b*b) printf("*"); else printf(" ");
    printf("\n");
    }
}
else if(z==3){
a=0;c=1;b=5;
printf("大きさ");
scanf("%d",&e);
d=2*e+3;
g=3*e+2;
h=1;i=1;f=0;
j=1;k=0;m=0;
while (d>0){
    while(g+1>h){
	if((c+i>5)&&(j>k*3-m+1)){
	    printf("*");
	    }
        else{
	    printf(" ");
	    }
	h=h+1;
	i=i+1;
	f=f+1;
	j=j+1;
	if(f==5){
	    f=f-3;
	    i=i-5;
	    }
	}
    printf ("\n");
    c=c+1;
    d=d-1;
    h=1;
    f=0;
    i=1;
    j=1;
    l=c-4;
    m=m+1;
    if(l/2>k){
	k=k+1;
	m=0;
	}
    }
}
else if(z==2){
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
}
else{
a=0;c=1;g=1;
b=5;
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
}
return 0;
}
