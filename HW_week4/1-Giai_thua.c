#include <stdio.h>

long long int Giai_Thua(int n) {
    long long giaithua = 1;
    for (int i = 1; i <= n; i++) {
        giaithua *= i;
    }

    return giaithua;
}

int main() {
    int n;
    scanf("%d", &n);

    long long arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%lld", &arr[i]);
        printf("%lld\n", Giai_Thua(arr[i]));
    }

    return 0;
}