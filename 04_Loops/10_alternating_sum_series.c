// Alternating Sum Series: Read N and compute 1 - 2 + 3 - 4 + ... ± N using a loop.
#include <stdio.h>

int main(void) {
    int n;
    long long sum=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++) sum+=(i%2?i:-i);
    printf("%lld\n",sum);
    return 0;
}
