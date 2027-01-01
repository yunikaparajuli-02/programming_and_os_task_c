// Case Converter: Read a character; if it is lowercase convert it to uppercase, if uppercase convert to lowercase, otherwise print "Not an alphabet".
#include <stdio.h>

int main(void) {
    char c;
    scanf(" %c",&c);
    if(c>='a'&&c<='z') printf("%c\n",c-'a'+'A');
    else if(c>='A'&&c<='Z') printf("%c\n",c-'A'+'a');
    else puts("Not an alphabet");
    return 0;
}
