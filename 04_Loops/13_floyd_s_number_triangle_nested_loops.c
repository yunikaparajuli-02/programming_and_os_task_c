// Floyd's Number Triangle (Nested Loops): Read rows = 4 and print:
#include <stdio.h>

int main(void) {
    int rows,k=1;
    scanf("%d",&rows);
    for(int r=1;r<=rows;r++){
        for(int c=1;c<=r;c++) printf("%d ",k++);
        puts("");
    }
    return 0;
}
