#include <stdio.h>

int main() {
    long long a, b;
    scanf("%lld %lld", &a, &b);
    long long cv = 2 * (a + b);
    
    long long dtich = (long long) a * b;

    printf("%lld %lld", cv, dtich);

    return 0;
}