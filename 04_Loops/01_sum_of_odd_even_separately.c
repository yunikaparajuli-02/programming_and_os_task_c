// Sum of Odd & Even Separately: Read N and compute both the sum of all even numbers and the sum of all odd numbers from 1 to N in one loop.
#include <stdio.h>

int main(void) {
    int n;
    long long odd=0,even=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i%2==0) even+=i;
        else odd+=i;
    }
    printf("Odd: %lld\nEven: %lld\n",odd,even);
    return 0;
}
