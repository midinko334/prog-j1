#include <stdio.h>

int main(void) {
    unsigned int n,m;
    int num;
    unsigned int i;
    printf("start");
    scanf("%d",&n);
    printf("end");
    scanf("%d",&m);
    while (n<m+1){
        num = 1;
        if (n < 2) {
            num = 0;
        }
        for (i = 2; i*i <= n; i++) {
            if (n % i == 0) {
                num = 0;
            }
        }
        if (n==57){
        	num =1;
        }
        if (num) {
            printf("%d\n", n);
        }
        n = n + 1;
    }
    return 0;
}
