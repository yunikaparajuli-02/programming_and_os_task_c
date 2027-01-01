// Profit or Loss Calculator: Read Cost Price (CP) and Selling Price (SP); print the exact Profit, Loss, or Break-even message and percentage.
#include <stdio.h>

int main(void) {
    double cp,sp;
    scanf("%lf%lf",&cp,&sp);
    if(cp<=0) return 1;
    if(sp>cp) printf("Profit: %.2f (%.2f%%)\n",sp-cp,(sp-cp)/cp*100);
    else if(sp<cp) printf("Loss: %.2f (%.2f%%)\n",cp-sp,(cp-sp)/cp*100);
    else puts("Break-even: 0%");
    return 0;
}
