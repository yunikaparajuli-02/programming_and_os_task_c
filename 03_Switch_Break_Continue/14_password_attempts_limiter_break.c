// Password Attempts Limiter (break): Allow up to 3 PIN attempts (correct PIN: 4321); print "Access Granted" and break immediately on match, or lock out after 3 failures.
#include <stdio.h>

int main(void) {
    int pin,success=0;
    for(int i=0;i<3;i++){
        if(scanf("%d",&pin)!=1) return 1;
        if(pin==4321){
            puts("Access Granted");
            success=1;
            break;
        }
        puts("Incorrect PIN");
    }
    if(!success) puts("Locked out");
    return 0;
}
