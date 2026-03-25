#include <stdio.h>

int main() {
    unsigned long long n;
    long double sum;

    scanf("%llu", &n);
    sum = (long double)n * (n + 1) / 2;
    printf("%.0Lf\n", sum); 
    return 0;
}