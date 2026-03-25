#include <stdio.h>

int main() {
    long n;
    scanf("%ld", &n);

    long long arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%lld", &arr[i]);
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    double avg = (double)sum / n;
    printf("%.3lf", avg);

    return 0;
}