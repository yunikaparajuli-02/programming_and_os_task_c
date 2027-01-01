// Even/Odd Using switch: Evaluate switch (num % 2) (handling negative odd -1 via case -1: case 1:) to classify any integer as even or odd.
#include <stdio.h>

int main(void) {
    int n;
    scanf("%d",&n);
    switch(n%2){
        case 0: puts("Even");
        break;
        case -1: case 1: puts("Odd");
        break;
    }
    return 0;
}
