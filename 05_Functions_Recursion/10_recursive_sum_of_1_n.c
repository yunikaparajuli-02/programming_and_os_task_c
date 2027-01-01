// Recursive Sum of 1..N: Write int sum_natural(int n) recursively (n + sum_natural(n - 1) with base case n <= 0).
#include <stdio.h>

int sum_natural(int n){
    if(n<=0) return 0;
    return n+sum_natural(n-1);
}

int main(void) {
    int n;
    scanf("%d",&n);
    printf("%d\n",sum_natural(n));
    return 0;
}
