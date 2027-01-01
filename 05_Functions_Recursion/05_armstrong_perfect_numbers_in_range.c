// Armstrong & Perfect Numbers in Range: Write int is_armstrong(int n) and int is_perfect(int n), then print all Armstrong and Perfect numbers between 1 and 1000.
#include <stdio.h>

int is_armstrong(int n){
    int t=n,digits=0,sum=0;
    do{
        digits++;
        t/=10;
    }
    while(t);
    t=n;
    do{
        int d=t%10,p=1;
        for(int i=0;i<digits;i++) p*=d;
        sum+=p;
        t/=10;
    }
    while(t);
    return sum==n;
}
int is_perfect(int n){
    int sum=0;
    for(int i=1;i<=n/2;i++) if(n%i==0) sum+=i;
    return n>0&&sum==n;
}

int main(void) {
    puts("Armstrong:");
    for(int i=1;i<=1000;i++) if(is_armstrong(i)) printf("%d ",i);
    puts("\nPerfect:");
    for(int i=1;i<=1000;i++) if(is_perfect(i)) printf("%d ",i);
    puts("");
    return 0;
}
