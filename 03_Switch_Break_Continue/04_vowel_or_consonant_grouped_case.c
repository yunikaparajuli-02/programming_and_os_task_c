// Vowel or Consonant (Grouped case): Read an alphabet letter and use grouped uppercase/lowercase case labels ('a', 'A', 'e', 'E', ...) to detect vowels vs. consonants.
#include <stdio.h>

int main(void) {
    char c;
    scanf(" %c",&c);
    if(!((c>='A'&&c<='Z')||(c>='a'&&c<='z'))){
        puts("Not an alphabet");
        return 1;
    }
    switch(c){
        case 'a': case 'A': case 'e': case 'E': case 'i': case 'I': case 'o': case 'O': case 'u': case 'U': puts("Vowel");
        break;
        default: puts("Consonant");
    }
    return 0;
}
