#include <stdio.h>

int main() {
    double eps;
    scanf("%lf", &eps);

    int n = 1;  // Vì có n ở mẫu nên n phải là 1
    double sum = 0.0;

    while (1.0 / (n + 1) >= eps) {
        
        if (n % 2 != 0) {
            sum += 1.0 / n;   // n lẻ thì cộng
        } else {
            sum -= 1.0 / n;   // n chẵn thì trừ
        }
        
        n++;
    }

    printf("%d\n", n);
    printf("%.6lf\n", sum);

    return 0;
}