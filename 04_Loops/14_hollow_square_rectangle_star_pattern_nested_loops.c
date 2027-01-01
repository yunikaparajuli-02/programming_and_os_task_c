// Hollow Square / Rectangle Star Pattern (Nested Loops): Read rows and cols and print * only on the border (r == 1 || r == rows || c == 1 || c == cols) and spaces inside.
#include <stdio.h>

int main(void) {
    int rows,cols;
    scanf("%d%d",&rows,&cols);
    for(int r=1;r<=rows;r++){
        for(int c=1;c<=cols;c++) printf("%c",r==1||r==rows||c==1||c==cols?'*':' ');
        puts("");
    }
    return 0;
}
