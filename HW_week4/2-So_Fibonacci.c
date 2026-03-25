#include <stdio.h>

int Fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;

    long long F[100];
    F[0] = 0;
    F[1] = 1;
    F[2] = 1;

    for (int i = 3; i <= n && i < 100; i++) {
        F[i] = F[i - 1] + F[i - 2];

    }

    return F[n];
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%d", Fibonacci(n));

    return 0;
}