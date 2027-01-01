// Second Largest of Three Numbers: Read three distinct integers and print the middle (second largest) number using if-else.
#include <stdio.h>

int main(void) {
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    if((a>b&&a<c)||(a<b&&a>c)) printf("%d\n",a);
    else if((b>a&&b<c)||(b<a&&b>c)) printf("%d\n",b);
    else printf("%d\n",c);
    return 0;
}
