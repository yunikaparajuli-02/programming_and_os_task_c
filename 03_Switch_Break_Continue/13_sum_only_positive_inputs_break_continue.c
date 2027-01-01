// Sum Only Positive Inputs (break + continue): Read up to 10 integers in a loop; if a number is negative skip it (continue), if it is 0 stop reading early (break), then print the total sum of positive numbers.
#include <stdio.h>

int main(void) {
    int n,sum=0;
    for(int i=0;i<10;i++){
        if(scanf("%d",&n)!=1) break;
        if(n<0) continue;
        if(n==0) break;
        sum+=n;
    }
    printf("%d\n",sum);
    return 0;
}
