// Combinations (nCr) & Permutations (nPr): Write unsigned long long factorial(int n) and reuse it inside nCr(int n, int r) and nPr(int n, int r).
#include <stdio.h>

unsigned long long factorial(int n){
    unsigned long long f=1;
    for(int i=2;i<=n;i++) f*=i;
    return f;
}
unsigned long long nCr(int n,int r){
    return factorial(n)/(factorial(r)*factorial(n-r));
}
unsigned long long nPr(int n,int r){
    return factorial(n)/factorial(n-r);
}

int main(void) {
    int n,r;
    scanf("%d%d",&n,&r);
    if(n<0||n>20||r<0||r>n) return 1;
    printf("nCr: %llu\nnPr: %llu\n",nCr(n,r),nPr(n,r));
    return 0;
}
