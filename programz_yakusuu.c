#include <stdio.h>

int main(void) {
unsigned int b,c,n,m;
int num,num2;
int a[50];
unsigned int h,i,j,k;
printf("start");
scanf("%d",&n);
printf("end");
scanf("%d",&m);
if(m==0){
    m=n;
    }
h=50;
while(n<m+1){
    b=0;
    c=1;
    for(i=0;i<h;i++) a[i]=1;
    num=1;
    num2=0;
    if(n<2){
        num=0;
        }
    for(i=2;i<n;i++){
        if(n%i==0){
            num=0;
	    if(num2==0){
	        for(j=2;j<=n;j++){
		    if(n%j==0){
			if(b<50) a[b]=j;
			b=b+1;
			}
		    num2=1;
		    }
		}
            }
        }
    if(n==57){
      	num=1;
        }
    if(num==1){
        printf("%d,%d\n",1,n);
        }
    else if(b<50){
        printf("1");
	for(i=0;i<b;i++) printf(",%d",a[i]);
	printf("\n");
	}
    else{
	printf("%d has %d divisors\n",n,b);
	}
    n=n+1;
    }
return 0;
}
