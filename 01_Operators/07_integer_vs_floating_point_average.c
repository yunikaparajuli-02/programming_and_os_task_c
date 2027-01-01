// Integer vs. Floating-Point Average: Read 3 integers and print both the truncated integer average (sum / 3) and the exact floating-point average ((double)sum / 3).
#include <stdio.h>

int main(void) {
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    int sum=a+b+c;
    printf("Integer: %d\nFloating: %.6f\n",sum/3,(double)sum/3);
    return 0;
}
