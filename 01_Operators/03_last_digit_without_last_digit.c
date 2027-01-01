// Last Digit & Without Last Digit: Read an integer (e.g., 4827) and print its last digit (7) and the number with its last digit removed (482).
#include <stdio.h>

int main(void) {
    int n;
    scanf("%d",&n);
    printf("Last digit: %d\nRemaining: %d\n",n%10,n/10);
    return 0;
}
