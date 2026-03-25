#include <stdio.h>

int main() {
    char kitu;
    scanf("%c", &kitu);

    if (kitu <= 'a' && kitu >= 'z') {
        return 1;
    }

    if (kitu >= 'a' && kitu <= 'z') {
        kitu++;
        if (kitu == 'z' + 1) {
            kitu = 'a';
        }
        printf("%c", kitu);
    }

    return 0;
}