#include <stdio.h>

int main() {
    int N = 0;
    double M;
    scanf("%lf", &M);

    if (M < 1) {
        printf("NULL");  // Nếu số M quá nhỏ thì sẽ in NULL

        return 0;
    }

    double sum = 0;

    while (sum <= M) {
        N++;
        sum += (1.0 / N);
    }

    printf("%d", N - 1);

    return 0;
}