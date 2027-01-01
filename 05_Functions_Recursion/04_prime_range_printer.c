// Prime Range Printer: Write int is_prime(int n) and call it inside a loop in main() to display all prime numbers between start and end.
#include <stdio.h>

int is_prime(int n){
    if(n<2) return 0;
    for(int i=2;i<=n/i;i++) if(n%i==0) return 0;
    return 1;
}

int main(void) {
    int start,end;
    scanf("%d%d",&start,&end);
    for(int i=start;i<=end;i++) if(is_prime(i)) printf("%d ",i);
    puts("");
    return 0;
}
