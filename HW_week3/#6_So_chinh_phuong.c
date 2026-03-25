#include <stdio.h>
#include <math.h>

int main() {
    long long n;
    scanf("%lld", &n);

    long long can = sqrt(n);

    if (can * can == n) {
        printf("YES");

    }

    else {
        printf("NO");

    }

    return 0;
}