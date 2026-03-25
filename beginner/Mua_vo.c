#include <stdio.h>

int main() {
    int A, B, X, Y;
    scanf("%d %d %d %d", &A, &B, &X, &Y);

    if (A < 0 || A > 100 || B < 0 || B > 100 || X < 0 || X > 100 || Y < 0 || Y > 100) {
        return 1;
    }

    int sum = (A * X) + (B * Y);

    printf("%d", sum);

    return 0;
}