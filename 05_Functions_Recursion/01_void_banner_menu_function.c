// Void Banner & Menu Function: Write a void show_menu(void) function (no args, no return) and int get_choice(void) (no args, returns int) to organize a clean menu program.
#include <stdio.h>

void show_menu(void){
    puts("1. Start\n2. Exit");
}
int get_choice(void){
    int c;
    if(scanf("%d",&c)!=1) return -1;
    return c;
}

int main(void) {
    show_menu();
    printf("Choice: %d\n",get_choice());
    return 0;
}
