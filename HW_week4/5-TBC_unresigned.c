#include <stdio.h>

int main() {
    long n;
    scanf("%ld", &n);

    long long arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%lld", &arr[i]);
    }

    double sum = 0;
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] >= 0) {
            sum += arr[i];
            count++;
        }
    }

    double avg = sum / count;
    printf("%.3lf", avg);

    return 0;
}