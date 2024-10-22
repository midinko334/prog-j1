#include <stdio.h>

int main(void) {
    unsigned long long int n;
    int num;
    unsigned long long int i;
    printf("input\n");
    scanf("%lld",&n);
    num = 1;
    if (n < 2) num = 0;
    for (i = 2; i*i <= n; i++) if (n % i == 0) num = 0;
    if (n==57) num =1;
    if(num) printf("yes\n");
    else printf("no\n");
    return 0;
}
//p
