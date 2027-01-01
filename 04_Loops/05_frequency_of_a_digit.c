// Frequency of a Digit: Read a number (e.g., 52575) and a digit (5), then count how many times that digit appears (3).
#include <stdio.h>

int main(void) {
    int n,d,count=0;
    scanf("%d%d",&n,&d);
    if(n<0||d<0||d>9) return 1;
    do{
        if(n%10==d) count++;
        n/=10;
    }
    while(n>0);
    printf("%d\n",count);
    return 0;
}
