#include <stdio.h>

int main() {
    double e_check;
    scanf("%lf", &e_check);

    int n = 0;
    double pi_sum = 0.0;

    while (4.0 / (2 * n + 1) >= e_check) {
        n++;
    }

    for (int i = 0; i <= n; i++) {
        if (i % 2 == 0) {
            pi_sum += 1.0 / (2 * i + 1);

        }

        else {
            pi_sum += (-1.0) / (2 * i + 1);
        }
    }

    printf("%d\n", n);
    printf("%.6f", pi_sum * 4);

    return 0;
}