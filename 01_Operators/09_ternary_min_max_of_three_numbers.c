// Ternary Min/Max of Three Numbers: Read 3 integers and find both the largest and smallest using nested ternary operators (?:) without if.
#include <stdio.h>

int main(void) {
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    int max=a>b?(a>c?a:c):(b>c?b:c);
    int min=a<b?(a<c?a:c):(b<c?b:c);
    printf("Max: %d\nMin: %d\n",max,min);
    return 0;
}
