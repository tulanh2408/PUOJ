#include <stdio.h>

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    if (m > n) return 0;

    int sum = 0;
    for (int i = 0; i <= n; i++) {
        if (i % m == 0) {
            sum += i;
        }
    }
    
    printf("%d", sum);

    return 0;
}