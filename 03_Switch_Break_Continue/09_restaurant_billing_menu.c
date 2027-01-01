// Restaurant Billing Menu: Let the user pick food item codes (1–4) and quantity via switch-case, then calculate the item bill and tax.
#include <stdio.h>

int main(void) {
    // Sample prices and 10% example tax.
    int c,q;
    double p;
    puts("1. Momo 120; 2. Noodles 150; 3. Burger 200; 4. Tea 30");
    scanf("%d%d",&c,&q);
    if(q<=0) return 1;
    switch(c){
        case 1:p=120;
        break;
        case 2:p=150;
        break;
        case 3:p=200;
        break;
        case 4:p=30;
        break;
        default:return 1;
    }
    printf("Subtotal: %.2f\nTax: %.2f\nTotal: %.2f\n",p*q,p*q*.1,p*q*1.1);
    return 0;
}
