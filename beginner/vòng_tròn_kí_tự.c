#include <stdio.h>

int main() {
    char a;
    int n;
    scanf("%c %d", &a, &n);

    if ((a < 'a' && a > 'z') || n > 11 || n < 1) {
        return 1;
    }

    if (a >= 'a' && a <= 'z') {
        (char)(a += n);
        if (a == 'z' + 1 && n == 1) {
            (char)(a = 'a');
        }

        printf("%c", a);
    }
    return 0;
}