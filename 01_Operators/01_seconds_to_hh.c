// Seconds to HH:MM:SS: Read total seconds (e.g., 3665) and use / and % to convert it into hours, minutes, and remaining seconds (1:1:5).
#include <stdio.h>

int main(void) {
    int s;
    scanf("%d",&s);
    printf("%d:%02d:%02d\n",s/3600,s%3600/60,s%60);
    return 0;
}
