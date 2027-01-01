// Strong Number Checker: Check whether a number equals the sum of factorials of its digits (e.g., 145 = 1! + 4! + 5!).
#include <stdio.h>

int main(void) {
    int n,sum=0;
    scanf("%d",&n);
    if(n<0) return 1;
    int temp=n;
    do{
        int d=temp%10,f=1;
        for(int i=1;i<=d;i++) f*=i;
        sum+=f;
        temp/=10;
    }
    while(temp>0);
    puts(sum==n?"Strong":"Not strong");
    return 0;
}
