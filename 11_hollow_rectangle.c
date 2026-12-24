// Enter 4 6 for a rectangle or 5 5 for a square.
#include <stdio.h>

int main(void)
{
    int rows, cols;

    printf("Enter rows and columns: ");
    if (scanf("%d %d", &rows, &cols) != 2 || rows < 1 || cols < 1) {
        printf("Enter two positive integers.\n");
        return 1;
    }

    printf("Pattern:\n");
    for (int r = 1; r <= rows; r++) {
        for (int c = 1; c <= cols; c++) {
            if (r == 1 || r == rows || c == 1 || c == cols) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
