#include <stdio.h>

int main() {
    char kitu;
    scanf("%c", &kitu);

    if (kitu >= 'B' && kitu <= 'Z') {
        kitu -= 1;
        kitu += 32;
    }

    else if (kitu == 'A') {
        kitu = 'a';
    }

    printf("%c", kitu);
    
    return 0;
}