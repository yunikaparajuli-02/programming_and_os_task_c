// Pre- vs. Post-Increment Demonstration: Start with int a = 10, b = 10; and separately assign int x = ++a; and int y = b++;—print a, x, b, y to show the exact difference.
#include <stdio.h>

int main(void) {
    int a=10,b=10;
    int x=++a;
    int y=b++;
    printf("a=%d x=%d b=%d y=%d\n",a,x,b,y);
    return 0;
}
