// Input Validation Loop (do-while): Repeatedly prompt the user for a score between 0 and 100 using do-while until a valid value is entered.
#include <stdio.h>

int main(void) {
    int score;
    do{
        puts("Enter score (0-100):");
        if(scanf("%d",&score)!=1) return 1;
    }
    while(score<0||score>100);
    printf("Valid score: %d\n",score);
    return 0;
}
