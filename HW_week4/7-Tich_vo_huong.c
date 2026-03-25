#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int a[n], b[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (int j = 0; j < n; j++) {
        scanf("%d", &b[j]);
    }

    long long res = 0;
    for (int k = 0; k < n; k++) {
        res += (long long)a[k] * b[k];
    }

    printf("%lld", res);

    return 0;
}