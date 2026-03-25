#include <stdio.h>

int main() {
    long long n;
    scanf("%lld", &n);

    double sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += 1.0 / i;
    }

    printf("%.3lf", sum);

    return 0;
}