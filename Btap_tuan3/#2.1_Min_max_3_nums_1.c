#include <stdio.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    int min, max;
    
    if (a > b) {
        max = a;
        min = b;
    }

    else {
        min = a;
        max = b;
    }

    if (c > max) {
        max = c;
    }

    else if (c < min) {
        min = c;
    }

    printf("%d %d", min, max);

    return 0;
}