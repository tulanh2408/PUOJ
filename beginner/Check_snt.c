#include <stdio.h>

int main() {
    long long n;
    scanf("%lld", &n);

    if (n <= 1) return 1;

    int check = 0;

    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            printf("%lld", i);
            check = 1;
            break;
        }
    }

    if (check == 0) {
        printf("YES");
    }

    return 0;
}