// Bitwise Power-of-2 Multiplication & Division: Read an unsigned integer n and compute n * 8 using << 3 and n / 4 using >> 2.
#include <stdio.h>

int main(void) {
    unsigned n;
    scanf("%u",&n);
    printf("Times 8: %llu\nDivided by 4: %u\n",(unsigned long long)n<<3,n>>2);
    return 0;
}
