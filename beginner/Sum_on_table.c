#include <stdio.h>

int main() {
    int N;
    long long T;
    scanf("%d %lld", &N, &T);

    if ((N < 3 || N > 1000) && (T < 0 || T > 10000000)) {
        return 1;
    }

    long long sum = N * (long long)T;

    printf("%lld", sum);

    return 0;
}