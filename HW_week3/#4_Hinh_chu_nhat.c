#include <stdio.h>

int main() {
    long long a, b;
    scanf("%lld %lld", &a, &b);

    long long cv = 2 * (a + b);
    long long dt = a * b;

    printf("%lld %lld", cv, dt);

    return 0;
}