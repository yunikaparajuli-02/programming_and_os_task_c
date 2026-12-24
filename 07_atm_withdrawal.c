// Withdrawing 300 from a balance of 1000 leaves 700.
#include <stdio.h>

int main(void)
{
    int balance, amount;

    printf("Enter your balance in whole units: ");
    if (scanf("%d", &balance) != 1 || balance < 0) {
        printf("Invalid balance.\n");
        return 1;
    }

    printf("Enter the withdrawal amount: ");
    if (scanf("%d", &amount) != 1) {
        printf("Invalid amount.\n");
        return 1;
    }

    if (amount > 0) {
        if (amount % 100 == 0) {
            if (amount <= balance) {
                balance -= amount;
                printf("Withdrawal successful.\n");
                printf("Updated balance = %d\n", balance);
            } else {
                printf("Insufficient balance.\n");
            }
        } else {
            printf("The amount must be a multiple of 100.\n");
        }
    } else {
        printf("The amount must be positive.\n");
    }

    return 0;
}
