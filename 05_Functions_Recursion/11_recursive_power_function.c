// Recursive Power Function: Write long long rec_power(int base, int exp) recursively (bonus: optimize using exponentiation by squaring!).
#include <stdio.h>

long long rec_power(int base,int exp){
    if(exp==0) return 1;
    long long half=rec_power(base,exp/2);
    return exp%2?half*half*base:half*half;
}

int main(void) {
    int base,exp;
    scanf("%d%d",&base,&exp);
    if(exp<0) return 1;
    printf("%lld\n",rec_power(base,exp));
    return 0;
}
