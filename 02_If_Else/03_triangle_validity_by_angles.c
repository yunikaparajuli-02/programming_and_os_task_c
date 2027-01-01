// Triangle Validity by Angles: Read three angles and verify whether they form a valid triangle (all angles > 0 and sum == 180).
#include <stdio.h>

int main(void) {
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    if(a>0&&b>0&&c>0&&a+b+c==180) puts("Valid");
    else puts("Invalid");
    return 0;
}
