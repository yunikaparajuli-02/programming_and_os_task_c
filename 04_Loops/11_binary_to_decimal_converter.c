// Binary to Decimal Converter: Read an integer containing only 0s and 1s (e.g., 10110) and convert it to decimal (22) using a while loop.
#include <stdio.h>

int main(void) {
    unsigned long long n,result=0,place=1;
    scanf("%llu",&n);
    while(n>0){
        unsigned d=n%10;
        if(d>1){
            puts("Invalid binary");
            return 1;
        }
        result+=d*place;
        place*=2;
        n/=10;
    }
    printf("%llu\n",result);
    return 0;
}
