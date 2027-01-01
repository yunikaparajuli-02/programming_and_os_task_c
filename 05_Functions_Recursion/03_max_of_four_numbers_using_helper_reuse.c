// Max of Four Numbers Using Helper Reuse: Write int max2(int a, int b) and implement int max4(int a, int b, int c, int d) by calling max2() only—no if inside max4().
#include <stdio.h>

int max2(int a,int b){
    return a>b?a:b;
}
int max4(int a,int b,int c,int d){
    return max2(max2(a,b),max2(c,d));
}

int main(void) {
    int a,b,c,d;
    scanf("%d%d%d%d",&a,&b,&c,&d);
    printf("%d\n",max4(a,b,c,d));
    return 0;
}
