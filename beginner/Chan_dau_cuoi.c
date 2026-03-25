#include <stdio.h>

int main() {
    int n;
    long long int a[1000];
    scanf("%d", &n);


    for (int i = 1; i <= n; i++) {
        scanf("%lld", &a[i]);
    }

    printf("%lld\n", a[1]); // vì i chạy từ 1 và giới hạn là i <= n
    printf("%lld", a[n]);

    return 0;
}