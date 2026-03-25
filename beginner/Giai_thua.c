#include <stdio.h>

int main() {
    int n;
    unsigned long long sum = 1;
    scanf("%d", &n);

    if (n < 0) {
        return 1;
    }

    else {
        for (int i = 1; i <= n; i++) {
            sum *= i;
        }
        printf("%lld", sum);
    }

    return 0;
}