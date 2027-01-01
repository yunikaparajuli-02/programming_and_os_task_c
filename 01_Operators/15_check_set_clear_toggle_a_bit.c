// Check, Set, Clear & Toggle a Bit: Read an unsigned integer n and a bit position k (0–7); display the result after setting bit k, clearing bit k, and toggling bit k.
#include <stdio.h>

int main(void) {
    unsigned n,k;
    scanf("%u%u",&n,&k);
    if(k>7) return 1;
    unsigned mask=1u<<k;
    printf("Check: %u\nSet: %u\nClear: %u\nToggle: %u\n",(n>>k)&1u,n|mask,n&~mask,n^mask);
    return 0;
}
