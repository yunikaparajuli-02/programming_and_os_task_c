// Recursive GCD & Decimal-to-Binary: Write int gcd(int a, int b) using Euclid's recursion and void print_binary(unsigned int n) recursively.
#include <stdio.h>

int gcd(int a,int b){
    return b==0?a:gcd(b,a%b);
}
void print_binary(unsigned int n){
    if(n>1) print_binary(n/2);
    printf("%u",n%2);
}

int main(void) {
    int a,b;
    unsigned n;
    scanf("%d%d%u",&a,&b,&n);
    if(a<0||b<0) return 1;
    printf("GCD: %d\nBinary: ",gcd(a,b));
    print_binary(n);
    puts("");
    return 0;
}
