#include <stdio.h>
#include <math.h>

int main() {
    long long n;
    scanf("%lld", &n);

    long long sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += pow(i,3);
    }

    printf("%lld", sum);

    return 0;
}