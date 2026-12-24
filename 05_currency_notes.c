// For 1875, the minimum number of notes is 9.
#include <stdio.h>

int main(void)
{
    int amount, count, total = 0;
    int notes[] = {500, 100, 50, 20, 10, 5, 1};

    printf("Enter a whole amount: ");
    if (scanf("%d", &amount) != 1 || amount < 0) {
        printf("Enter a non-negative amount.\n");
        return 1;
    }

    // Use the largest notes first and carry the remainder forward.
    for (int i = 0; i < 7; i++) {
        count = amount / notes[i];
        amount = amount % notes[i];
        total += count;
        printf("%3d x %d\n", notes[i], count);
    }

    printf("Minimum notes = %d\n", total);
    return 0;
}
