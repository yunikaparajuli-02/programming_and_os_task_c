// Call-by-Value Experiment: Write void try_double(int x) that multiplies x *= 2 and prints inside the function, then print the original variable in main() to observe call-by-value behavior.
#include <stdio.h>

void try_double(int x){
    x*=2;
    printf("Inside: %d\n",x);
}

int main(void) {
    int x;
    scanf("%d",&x);
    try_double(x);
    printf("Original: %d\n",x);
    return 0;
}
