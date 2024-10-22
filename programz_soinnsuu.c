#include <stdio.h>

int main(void) {
unsigned long long int b,n,m;
unsigned long long int num,nu2;
int a[50];
unsigned long long int i;
printf("start");
scanf("%lld",&n);
printf("end");
scanf("%lld",&m);
if(m<=0){
    m=n;
    }
while(n<m+1){
    b=0;
    num=1;
    nu2=n;
    if(nu2<2){
        num=2;
        }
    for(i=2;i<n;i++){
        while(nu2%i==0){
            num=0;
	    if(b<50) a[b]=i;
	    b=b+1;
	    nu2=nu2/i;
            }
        }
    if(n==57){
      	num=1;
        }
    if(num==2){
	printf("%lld has not prime numbers\n",n);
        }
    else if(num==1){
        printf("%lld %lld,\n",n,n);
        }
    else if(b<50){
        printf("%lld ",n);
	for(i=0;i<b;i++) printf("%d,",a[i]);
	printf("\n");
	}
    else{
	printf("%lld has %lld prime numbers\n",n,b);
	}
    n=n+1;
    }
return 0;
}

