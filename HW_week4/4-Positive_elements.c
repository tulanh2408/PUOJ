#include <stdio.h>

int main() {
    long n;
    scanf("%ld", &n);

    long long arr[n];

    for (int i = 0; i < n; i++) {
        scanf("%lld", &arr[i]);
    }

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) {
            count++;
        }
    }
    
    if (count == 0) {
        printf("Day so khong co phan tu duong");
        return 0;
    }

    printf("%d\n", count);

    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) {
            printf("%lld ", arr[i]);
        }
    }

    return 0;
}