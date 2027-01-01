// Currency Note Breakdown: Read an amount in whole currency units (e.g., 1875) and find the minimum count of 500, 100, 50, 20, 10, 5, and 1 notes using / and %.
#include <stdio.h>

int main(void) {
    int n;
    scanf("%d",&n);
    printf("500: %d\n",n/500);
    n%=500;
    printf("100: %d\n",n/100);
    n%=100;
    printf("50: %d\n",n/50);
    n%=50;
    printf("20: %d\n",n/20);
    n%=20;
    printf("10: %d\n",n/10);
    n%=10;
    printf("5: %d\n1: %d\n",n/5,n%5);
    return 0;
}
