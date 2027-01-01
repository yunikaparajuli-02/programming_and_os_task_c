// Multiplication Grid & Diamond Pattern (Nested Loops): Print a 1–5 × 1–5 multiplication table grid, and print a symmetric diamond of stars for odd height N.
#include <stdio.h>

int main(void) {
    for(int r=1;r<=5;r++){
        for(int c=1;c<=5;c++) printf("%4d",r*c);
        puts("");
    }
    int n;
    scanf("%d",&n);
    if(n<=0||n%2==0) return 1;
    for(int r=0;r<n;r++){
        int s=r<=n/2?n/2-r:r-n/2;
        for(int i=0;i<s;i++) putchar(' ');
        for(int i=0;i<n-2*s;i++) putchar('*');
        puts("");
    }
    return 0;
}
