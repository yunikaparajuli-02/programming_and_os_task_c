// First Multiple Finder (break): Loop from 1 to 100 and print the first number divisible by both 7 and 9, immediately stopping the loop with break.
#include <stdio.h>

int main(void) {
    for(int i=1;i<=100;i++){
        if(i%7==0&&i%9==0){
            printf("%d\n",i);
            break;
        }
    }
    return 0;
}
