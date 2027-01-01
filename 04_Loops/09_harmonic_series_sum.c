// Harmonic Series Sum: Read N and calculate 1 + 1/2 + 1/3 + ... + 1/N to 4 decimal places.
#include <stdio.h>

int main(void) {
    int n;
    double sum=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++) sum+=1.0/i;
    printf("%.4f\n",sum);
    return 0;
}
