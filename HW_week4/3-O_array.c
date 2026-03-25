#include <stdio.h>

int main() {
    long n;
    scanf("%ld", &n);

    long arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%ld", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        printf("%ld ", arr[i]);
    }

    return 0;
}