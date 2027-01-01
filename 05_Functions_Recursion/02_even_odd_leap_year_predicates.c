// Even/Odd & Leap Year Predicates: Write int is_even(int n) and int is_leap_year(int year) returning 1 (true) or 0 (false), and test them across multiple inputs in main().
#include <stdio.h>

int is_even(int n){
    return n%2==0;
}
int is_leap_year(int year){
    return year%400==0||(year%4==0&&year%100!=0);
}

int main(void) {
    int n;
    while(scanf("%d",&n)==1) printf("%d: Even=%d Leap year=%d\n",n,is_even(n),is_leap_year(n));
    return 0;
}
