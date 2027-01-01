// Recursive Digit Counter & Sum of Digits: Write int count_digits(int n) and int sum_digits(int n) using recursion.
#include <stdio.h>

int count_digits(int n){
    if(n>-10&&n<10) return 1;
    return 1+count_digits(n/10);
}
int sum_digits(int n){
    if(n==0) return 0;
    int d=n%10;
    return (d<0?-d:d)+sum_digits(n/10);
}

int main(void) {
    int n;
    scanf("%d",&n);
    printf("Count: %d\nSum: %d\n",count_digits(n),sum_digits(n));
    return 0;
}
