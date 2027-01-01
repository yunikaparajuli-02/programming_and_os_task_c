// Recursive Reverse Number / Print Digits Forward: Write void print_digits_forward(int n) recursively so 482 prints 4 8 2 without using an array.
#include <stdio.h>

void print_digits_forward(int n){
    if(n>=10) print_digits_forward(n/10);
    printf("%d ",n%10);
}

int main(void) {
    int n;
    scanf("%d",&n);
    if(n<0) return 1;
    print_digits_forward(n);
    puts("");
    return 0;
}
