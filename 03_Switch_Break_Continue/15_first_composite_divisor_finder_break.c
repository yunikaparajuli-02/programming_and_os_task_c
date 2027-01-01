// First Composite Divisor Finder (break): Given n >= 2, loop i = 2..n/i; the moment n % i == 0, print i as the smallest factor and break.
#include <stdio.h>

int main(void) {
    int n,found=0;
    scanf("%d",&n);
    if(n<2) return 1;
    for(int i=2;i<=n/i;i++){
        if(n%i==0){
            printf("Smallest factor: %d\n",i);
            found=1;
            break;
        }
    }
    if(!found) puts("Prime number");
    return 0;
}
