// Skip Multiples of 3 (continue): Print numbers from 1 to 30, skipping every multiple of 3 using continue.
#include <stdio.h>

int main(void) {
    for(int i=1;i<=30;i++){
        if(i%3==0) continue;
        printf("%d ",i);
    }
    puts("");
    return 0;
}
