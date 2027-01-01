// Compound Assignment Tracker: Start with a bank balance 1000.0, then apply a deposit (+=), withdrawal (-=), 5% interest (*= 1.05), and split into 2 accounts (/= 2), printing the balance after each step.
#include <stdio.h>

int main(void) {
    double balance=1000,deposit,withdrawal;
    scanf("%lf%lf",&deposit,&withdrawal);
    balance+=deposit;
    printf("Deposit: %.2f\n",balance);
    balance-=withdrawal;
    printf("Withdrawal: %.2f\n",balance);
    balance*=1.05;
    printf("Interest: %.2f\n",balance);
    balance/=2;
    printf("Split: %.2f\n",balance);
    return 0;
}
