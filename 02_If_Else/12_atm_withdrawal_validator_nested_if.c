// ATM Withdrawal Validator (Nested if): Read balance and withdrawal amount; check that amount is positive, a multiple of 100, and <= balance, then print the updated balance or specific rejection reason.
#include <stdio.h>

int main(void) {
    int balance,amount;
    scanf("%d%d",&balance,&amount);
    if(amount>0){
        if(amount%100==0){
            if(amount<=balance) printf("Balance: %d\n",balance-amount);
            else puts("Insufficient balance");
        }
        else puts("Amount must be a multiple of 100");
    }
    else puts("Amount must be positive");
    return 0;
}
